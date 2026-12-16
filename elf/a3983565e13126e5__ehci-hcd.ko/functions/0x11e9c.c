// 功能：实现 ehci_hub_control：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、msleep、_set_bit、FUN_000101e4，使用字符串 "port %d reset error %d "，并访问全局量 LAB_00012406，按多分支选择处理路径。
// 名称：ehci_hub_control
// 地址：0x11e9c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
ehci_hub_control(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  size_t __n;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *local_38;

  uVar5 = param_4 & 0xff;
  puVar11 = param_1 + 0x62;
  iVar1 = ((uVar5 - (uVar5 != 0)) + 0x11) * 4;
  puVar7 = (uint *)(iVar1 + 0x40 + param_1[0x8c]);
  puVar6 = (uint *)(param_1[0x8c] + iVar1);
  uVar8 = param_1[0x8e] & 0xf;
  disableIRQinterrupts();
  if (param_2 == 0x2303) {
    if ((((int *)param_1[0x8d] != (int *)0x0) && ((param_1[0x8e] & 0xffffff) >> 0x14 == uVar5)) &&
       (DataSynchronizationBarrier(0xf), *(int *)param_1[0x8d] << 3 < 0)) {
      return 0xffffffed;
    }
    if (uVar5 == 0) {
      return 0xffffffe0;
    }
    if (uVar8 < uVar5) {
      return 0xffffffe0;
    }
    uVar9 = *puVar6;
    DataSynchronizationBarrier(0xf);
    if ((int)(uVar9 << 0x12) < 0) {
      return 0;
    }
    uVar5 = uVar5 - 1 & 0xffff;
    switch(param_3) {
    case 2:
      uVar8 = (uint)*(byte *)(param_1 + 0xd3) << 0x1f;
      if (-1 < (int)uVar8) {
        if ((uVar9 & 0x104) != 4) {
          return 0xffffffe0;
        }
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar6 = uVar9 & 0xffefffd5 | 0x600080;
        }
        uVar9 = (uint)*(byte *)(param_1 + 0xd5);
        if ((int)(uVar9 << 0x1e) < 0) {
          msleep(5);
          disableIRQinterrupts();
          DataSynchronizationBarrier(0xf);
          uVar8 = (uint)*(byte *)((int)param_1 + 0x34d);
          if (-1 < (int)(uVar8 << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *puVar7 = *puVar7 | 0x400000;
          }
          uVar9 = *puVar7;
          DataSynchronizationBarrier(0xf);
        }
        _set_bit(uVar5,param_1 + 200,uVar8,uVar9);
      }
      break;
    default:
      return 0xffffffe0;
    case 4:
      if ((uVar9 & 0xc0) != 0) {
        return 0xffffffe0;
      }
      if ((uVar9 & 0xc05) == 0x401) {
        uVar8 = uVar9 & 0xffffffd5 | 0x2000;
      }
      else {
        uVar8 = uVar9 & 0xffffffd1 | 0x100;
        param_1[uVar5 + 0xb5] = jiffies + 5;
      }
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8;
      }
      break;
    case 8:
      if (-1 < (int)(param_1[0x8e] << 0x1b)) break;
      uVar2 = 1;
LAB_00012406:
      FUN_000101e4(puVar11,uVar5,uVar2);
      disableIRQinterrupts();
      break;
    case 0x15:
      if (4 < (param_4 >> 8) - 1) {
        return 0xffffffe0;
      }
      if (param_1[0x8f] == 2) {
        FUN_00011df8(puVar11);
      }
      disableIRQinterrupts();
      iVar10 = uVar8 - 1;
      iVar1 = (uVar8 + 0x10) * 4;
      do {
        uVar5 = *(uint *)(param_1[0x8c] + iVar1);
        DataSynchronizationBarrier(0xf);
        if (((int)(uVar5 << 0x1d) < 0) &&
           (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a))) {
          DataSynchronizationBarrier(0xe);
          *(uint *)(param_1[0x8c] + iVar1) = uVar5 & 0xffffffd5 | 0x80;
        }
        iVar10 = iVar10 + -1;
        iVar1 = iVar1 + -4;
      } while (iVar10 != -1);
      FUN_00010608(puVar11);
      disableIRQinterrupts();
      DataSynchronizationBarrier(0xf);
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = *puVar6 | (param_4 >> 8) << 0x10;
      }
    }
switchD_00011f18_caseD_14:
    DataSynchronizationBarrier(0xf);
    return 0;
  }
  if (param_2 < 0x2304) {
    if (param_2 == 0x2003) {
LAB_000120da:
      if (param_3 < 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0xffffffe0;
      }
      return uVar2;
    }
    if (param_2 != 0x2301) {
      if (param_2 != 0x2001) {
        return 0xffffffe0;
      }
      goto LAB_000120da;
    }
    if (param_4 == 0) {
      return 0xffffffe0;
    }
    if ((int)uVar8 < (int)param_4) {
      return 0xffffffe0;
    }
    uVar5 = param_4 - 1 & 0xffff;
    uVar9 = *puVar6;
    DataSynchronizationBarrier(0xf);
    uVar8 = uVar9 & 0xffffffd5;
    switch(param_3) {
    case 1:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar9 & 0xffffffd1;
      }
      break;
    case 2:
      if ((uVar9 & 0x100) != 0) {
        return 0xffffffe0;
      }
      if ((-1 < (int)((uint)*(byte *)(param_1 + 0xd3) << 0x1f)) && ((uVar9 & 0x80) != 0)) {
        if ((uVar9 & 4) == 0) {
          return 0xffffffe0;
        }
        if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1e) < 0) {
          DataSynchronizationBarrier(0xf);
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
            DataSynchronizationBarrier(0xe);
            *puVar7 = *puVar7 & 0xffbfffff;
          }
          msleep(5);
          disableIRQinterrupts();
        }
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar6 = uVar9 & 0xff8fffd5 | 0x40;
        }
        param_1[uVar5 + 0xb5] = jiffies + 4;
        _set_bit(uVar5,param_1 + 0xc9);
        usb_hcd_start_port_resume(param_1,uVar5);
      }
      break;
    default:
      return 0xffffffe0;
    case 8:
      if (-1 < (int)(param_1[0x8e] << 0x1b)) break;
      uVar2 = 0;
      goto LAB_00012406;
    case 0x10:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 2;
      }
      break;
    case 0x11:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 8;
      }
      break;
    case 0x12:
      _clear_bit(uVar5,param_1 + 199);
      break;
    case 0x13:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 | 0x20;
      }
      break;
    case 0x14:
      break;
    }
    goto switchD_00011f18_caseD_14;
  }
  if (param_2 == 0xa006) {
    uVar5 = param_1[0x8e];
    *(char *)((int)param_5 + 2) = (char)(uVar5 & 0xf);
    iVar1 = ((int)(uVar5 & 0xf) >> 3) + 1;
    *(char *)((int)param_5 + 1) = ')';
    *(char *)((int)param_5 + 6) = '\0';
    __n = (size_t)(short)iVar1;
    *(char *)((int)param_5 + 5) = '\n';
    *(char *)param_5 = (char)iVar1 * '\x02' + '\a';
    __memzero((char *)((int)param_5 + 7),__n);
    memset((char *)(__n + 7 + (int)param_5),0xff,__n);
    if ((param_1[0x8e] & 0x10) == 0) {
      uVar3 = 10;
    }
    else {
      uVar3 = 9;
    }
    *(undefined2 *)((int)param_5 + 3) = uVar3;
    return 0;
  }
  if (param_2 != 0xa300) {
    if (param_2 == 0xa000) {
      __memzero(param_5,4);
      return 0;
    }
    return 0xffffffe0;
  }
  if (param_4 == 0) {
    return 0xffffffe0;
  }
  if ((int)uVar8 < (int)param_4) {
    return 0xffffffe0;
  }
  param_4 = param_4 - 1;
  uVar9 = param_4 & 0xffff;
  uVar8 = *puVar6;
  DataSynchronizationBarrier(0xf);
  uVar5 = 0;
  if ((uVar8 & 2) != 0) {
    uVar5 = 0x10000;
  }
  if ((uVar8 & 8) != 0) {
    uVar5 = uVar5 | 0x20000;
  }
  if (((((uVar8 & 0x20) != 0) && (_LANCHOR1 == '\0')) &&
      ((uVar5 = uVar5 | 0x80000, (uVar8 & 0x10) != 0 ||
       ((int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1b) < 0)))) &&
     ((int)(param_1[0x8e] << 0x1b) < 0)) {
    FUN_000101e4(puVar11,uVar9,0);
    disableIRQinterrupts();
    uVar8 = *puVar6;
    DataSynchronizationBarrier(0xf);
  }
  iVar1 = (int)uVar9 >> 5;
  if (param_1[uVar9 + 0xb5] == 0) {
    if ((uVar8 & 0x40) == 0) {
LAB_00011fe2:
      uVar4 = uVar8 & 1;
    }
    else {
      param_1[uVar9 + 0xb5] = jiffies + 2;
      usb_hcd_start_port_resume(param_1,uVar9);
      _set_bit(uVar9,param_1 + 0xc9);
      mod_timer(param_1 + 0x1c,param_1[uVar9 + 0xb5]);
      uVar4 = uVar8 & 1;
    }
  }
  else {
    if (jiffies - param_1[uVar9 + 0xb5] < 0) goto LAB_00011fe2;
    if (((uint)(param_1 + 0xc9)[iVar1] >> (param_4 & 0x1f) & 1) == 0) {
      uVar5 = uVar5 | 0x100000;
      param_1[uVar9 + 0xb5] = 0;
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xfffffed5;
      }
      iVar10 = 1000;
      while( true ) {
        DataSynchronizationBarrier(0xf);
        if (*puVar6 == 0xffffffff) {
          uVar2 = 0xffffffed;
          goto LAB_000125f0;
        }
        if (-1 < (int)(*puVar6 << 0x17)) break;
        (*_dma_release_from_coherent)(0x346dc);
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          uVar2 = 0xffffff92;
LAB_000125f0:
          dev_err(*param_1,"port %d reset error %d\n",uVar9 + 1,uVar2);
          return 0xffffffe0;
        }
      }
      uVar4 = *puVar6;
      DataSynchronizationBarrier(0xf);
      uVar8 = uVar4;
      if ((((uVar4 & 1) != 0) && ((uVar4 & 4) == 0)) &&
         (uVar8 = uVar4 & 0xffffffd5 | 0x2000,
         -1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a))) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8;
      }
      uVar4 = uVar4 & 1;
    }
    else {
      _clear_bit(uVar9,param_1 + 200);
      _set_bit(uVar9,param_1 + 199);
      param_1[uVar9 + 0xb5] = 0;
      usb_hcd_end_port_resume(param_1,uVar9);
      if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xffffff15;
      }
      _clear_bit(uVar9,param_1 + 0xc9);
      iVar10 = 2000;
      while( true ) {
        DataSynchronizationBarrier(0xf);
        if (*puVar6 == 0xffffffff) {
          uVar2 = 0xffffffed;
          goto LAB_00012350;
        }
        if (-1 < (int)(*puVar6 << 0x19)) break;
        (*_dma_release_from_coherent)(0x346dc);
        iVar10 = iVar10 + -1;
        if (iVar10 == 0) {
          uVar2 = 0xffffff92;
LAB_00012350:
          dev_err(*param_1,"port %d resume error %d\n",uVar9 + 1,uVar2);
          return 0xffffffe0;
        }
      }
      uVar8 = *puVar6;
      DataSynchronizationBarrier(0xf);
      uVar4 = uVar8 & 1;
    }
  }
  local_38 = param_1 + 199;
  param_4 = param_4 & 0x1f;
  if (uVar4 != 0) {
    if ((int)(((uint)param_1[iVar1 + 0xc5] >> param_4) << 0x1f) < 0) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *puVar6 = uVar8 & 0xffffffd5 | 0x2000;
      }
      uVar8 = *puVar6;
      DataSynchronizationBarrier(0xf);
      if ((uVar8 & 1) == 0) goto LAB_00012040;
    }
    if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1f) < 0) {
      DataSynchronizationBarrier(0xf);
      uVar5 = uVar5 | 0x401;
    }
    else {
      uVar5 = uVar5 | 0x401;
    }
  }
LAB_00012040:
  if ((uVar8 & 4) != 0) {
    uVar5 = uVar5 | 2;
  }
  if ((uVar8 & 0xc0) == 0) {
    if ((int)(((uint)param_1[iVar1 + 200] >> param_4) << 0x1f) < 0) {
      _clear_bit(uVar9);
      _clear_bit(uVar9,param_1 + 0xc9);
      param_1[uVar9 + 0xb5] = 0;
      if ((uVar8 & 4) != 0) {
        _set_bit(uVar9,local_38);
      }
      usb_hcd_end_port_resume(param_1,uVar9);
    }
  }
  else {
    uVar5 = uVar5 | 4;
  }
  if ((uVar8 & 0x10) != 0) {
    uVar5 = uVar5 | 8;
  }
  if ((uVar8 & 0x100) != 0) {
    uVar5 = uVar5 | 0x10;
  }
  if ((uVar8 & 0x1000) != 0) {
    uVar5 = uVar5 | 0x100;
  }
  if (((uint)local_38[iVar1] >> param_4 & 1) != 0) {
    uVar5 = uVar5 | 0x40000;
  }
  *param_5 = uVar5;
  return 0;
}
