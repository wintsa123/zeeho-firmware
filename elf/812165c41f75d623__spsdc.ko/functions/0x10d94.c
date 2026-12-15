// 功能：实现 spsdc_request：处理相关业务逻辑；调用 block、mutex_lock_interruptible、printk、FUN_00010248、DataSynchronizationBarrier，使用字符串 "SPSDC [VERBOSE] %s > cmd:%d, arg:0x%08x, data…"，并访问全局量 LAB_00010f3a，根据条件分支处理。
// 名称：spsdc_request
// 地址：0x10d94
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001110e) */

void spsdc_request(int param_1,int param_2)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  uint extraout_r3;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iVar15;
  uint local_38;
  undefined *local_2c;

  mutex_lock_interruptible(param_1 + 0x288);
  iVar6 = _LANCHOR0;
  *(int *)(param_1 + 0x2ac) = param_2;
  iVar11 = param_1 + 0x280;
  puVar13 = *(undefined4 **)(param_2 + 4);
  iVar10 = *(int *)(param_2 + 8);
  if (4 < iVar6) {
    if (iVar10 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar10 + 8) * *(int *)(iVar10 + 0xc);
    }
    printk("SPSDC [VERBOSE] %s > cmd:%d, arg:0x%08x, data len:%d\n","spsdc_request",*puVar13,
           puVar13[1],iVar6);
  }
  FUN_00010248(iVar11,puVar13);
  if ((int)(puVar13[6] << 0x1e) < 0) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(*(int *)(param_1 + 0x280) + 200) | 1;
    FUN_000100e0();
    do {
      DataSynchronizationBarrier(0xf);
      if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
         (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
      break;
    } while (*(int *)(param_1 + 0x328) == 0);
    FUN_000103a8(iVar11,param_2);
    iVar6 = _LANCHOR0;
    *(undefined4 *)(param_1 + 0x2ac) = 0;
    if (4 < iVar6) {
      printk("SPSDC [VERBOSE] request done > error:%d, cmd:%d, resp:%08x %08x %08x %08x\n",
             puVar13[8],*puVar13,puVar13[2],puVar13[3],puVar13[4],puVar13[5]);
    }
    mutex_unlock(param_1 + 0x288);
    mmc_request_done(*(undefined4 *)(param_1 + 0x2a8),param_2);
    return;
  }
  if (iVar10 != 0) {
    DataSynchronizationBarrier(0xe);
    *(int *)(*(int *)(param_1 + 0x280) + 0xb4) = *(int *)(iVar10 + 0xc) + -1;
    DataSynchronizationBarrier(0xe);
    iVar6 = *(int *)(param_1 + 0x280);
    *(int *)(iVar6 + 0xd4) = *(int *)(iVar10 + 8) + -1;
    uVar7 = *(uint *)(iVar6 + 0xb8);
    DataSynchronizationBarrier(0xf);
    if (*(int *)(iVar10 + 0x14) << 0x16 < 0) {
      local_38 = uVar7 & 0xffffff0f | 0x20;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x280) + 0x204) = 0x12;
    }
    else {
      local_38 = uVar7 & 0xffffffcf | 0x10;
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x280) + 0x204) = 0x21;
    }
    if (*(int *)(param_1 + 0x2c0) == 0) {
      uVar4 = *(undefined4 *)(iVar10 + 0x2c);
      iVar6 = **(int **)(param_1 + 0x2a8);
      iVar14 = *(int *)(iVar10 + 0x24);
      if ((*(uint *)(iVar10 + 0x14) & 0x200) == 0) {
        uVar8 = 1;
      }
      else {
        uVar8 = 2;
      }
      if (iVar6 == 0) {
        local_2c = &arm_dma_ops;
      }
      else {
        local_2c = *(undefined **)(iVar6 + 0xf0);
        if (local_2c == (undefined *)0x0) {
          local_2c = &arm_dma_ops;
        }
      }
      if (0 < iVar14) {
        iVar15 = 0;
        uVar3 = uVar4;
        do {
          iVar15 = iVar15 + 1;
          uVar3 = sg_next(uVar3);
        } while (iVar14 != iVar15);
      }
      iVar6 = (**(code **)(local_2c + 0x18))(iVar6,uVar4,iVar14,uVar8,0);
      if (iVar6 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)software_udf(2,0x11294);
        (*pcVar2)();
      }
      iVar14 = *(int *)(iVar10 + 8);
      uVar7 = extraout_r3;
      if (iVar6 == 0) {
        uVar7 = 1;
      }
      if (iVar6 != 0) {
        uVar7 = 0;
      }
      if (8 < iVar6) {
        uVar7 = uVar7 | 1;
      }
      iVar15 = *(int *)(iVar10 + 0xc) * iVar14;
      if (uVar7 == 0) {
        iVar12 = *(int *)(iVar10 + 0x2c);
        iVar5 = 0;
        do {
          iVar14 = __aeabi_uidiv(*(undefined4 *)(iVar12 + 8),iVar14);
          uVar7 = *(uint *)(iVar12 + 0xc);
          if (iVar5 == 0) {
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0x214) = uVar7;
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0x218) = uVar7 >> 0x10;
            DataSynchronizationBarrier(0xe);
            *(int *)(*(int *)(param_1 + 0x280) + 0x10) = iVar14 + -1;
            iVar12 = sg_next(iVar12);
            if (iVar6 == 1) goto LAB_00010f3a;
          }
          else {
            iVar9 = *(int *)(param_1 + 0x280) + iVar5 * 8;
            DataSynchronizationBarrier(0xe);
            *(uint *)(iVar9 + 0x14) = uVar7;
            DataSynchronizationBarrier(0xe);
            *(int *)(iVar9 + 0x18) = iVar14 + -1;
            iVar12 = sg_next(iVar12);
            if (iVar6 == iVar5 + 1) goto LAB_00010f3a;
          }
          iVar5 = iVar5 + 1;
          iVar14 = *(int *)(iVar10 + 8);
        } while( true );
      }
      if (0 < _LANCHOR0) {
        printk("SPSDC [ERROR] error occured at dma_mapp_sg: count = %d\n",iVar6);
      }
      *(undefined4 *)(iVar10 + 0x10) = 0xffffffea;
      iVar6 = *(int *)(param_1 + 0x280);
    }
    else {
      DataSynchronizationBarrier(0xe);
      iVar6 = *(int *)(param_1 + 0x280);
      *(uint *)(iVar6 + 0xb8) = local_38 | 5;
    }
    goto LAB_00010f9e;
  }
  iVar6 = *(int *)(param_1 + 0x280);
LAB_000110aa:
  if ((*(int *)(param_1 + 0x2b4) != 0) || (*(int *)(param_1 + 0x2c8) != 0)) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar6 + 200) | 1;
    return;
  }
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar6 + 200) | 1;
  do {
    DataSynchronizationBarrier(0xf);
    if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
       (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
    break;
  } while (*(int *)(param_1 + 0x328) == 0);
LAB_00011098:
  FUN_00010c9c(iVar11,param_2);
  return;
LAB_00010f3a:
  DataSynchronizationBarrier(0xe);
  *(uint *)(*(int *)(param_1 + 0x280) + 0xb8) = local_38 & 0xfffffffa | 4;
  DataSynchronizationBarrier(0xe);
  iVar6 = *(int *)(param_1 + 0x280);
  *(int *)(iVar6 + 0x208) = *(int *)(iVar10 + 8) + -1;
  if ((*(int *)(param_1 + 0x2b4) == 0) && (*(int *)(param_1 + 0x2c4) < iVar15)) {
    *(undefined4 *)(param_1 + 0x2c8) = 1;
    puVar1 = (uint *)(iVar6 + 0xb0);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar6 = *(int *)(param_1 + 0x280);
    *(uint *)(iVar6 + 0xb0) = *puVar1 | 1;
  }
  if ((_LANCHOR2 == 0x650) && (*(int *)(iVar10 + 0x14) << 0x16 < 0)) {
    *(undefined4 *)(param_1 + 0x328) = 0;
    iVar14 = __usecs_to_jiffies(iVar15);
    iVar6 = jiffies;
    iVar14 = iVar14 << (*(uint *)(param_1 + 800) & 0xff);
    *(int *)(param_1 + 0x31c) = iVar14;
    *(int *)(param_1 + 0x30c) = iVar6 + iVar14;
    add_timer(param_1 + 0x304);
    iVar6 = *(int *)(param_1 + 0x280);
  }
LAB_00010f9e:
  if (*(int *)(param_1 + 0x2c0) == 1) {
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar14 = *(int *)(param_1 + 0x280);
    *(uint *)(iVar14 + 0xb0) = *(uint *)(iVar6 + 0xb0) & 0xfffffffe;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x280) + 200) = *(uint *)(iVar14 + 200) | 1;
    iVar6 = param_1 + 0x2cc;
    iVar14 = *(int *)(iVar10 + 8) * *(int *)(iVar10 + 0xc);
    if ((*(uint *)(iVar10 + 0x14) & 0x100) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 4;
    }
    sg_miter_start(iVar6,*(undefined4 *)(iVar10 + 0x2c),*(undefined4 *)(iVar10 + 0x24),uVar4);
    if (0 < iVar14) {
      while (iVar15 = sg_miter_next(iVar6), iVar15 != 0) {
        iVar5 = *(int *)(param_1 + 0x2d0);
        iVar12 = 0;
        iVar15 = *(int *)(param_1 + 0x2d4);
        do {
          if ((*(uint *)(iVar10 + 0x14) & 0x100) == 0) {
            while( true ) {
              if ((jiffies + 500) - jiffies < 0) goto LAB_0001105c;
              DataSynchronizationBarrier(0xf);
              if ((*(uint *)(*(int *)(param_1 + 0x280) + 0xcc) & 8) != 0) break;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0) goto LAB_0001105c;
            }
            DataSynchronizationBarrier(0xf);
            *(short *)(iVar5 + iVar12) = (short)*(undefined4 *)(*(int *)(param_1 + 0x280) + 0xe8);
          }
          else {
            while( true ) {
              if ((jiffies + 500) - jiffies < 0) goto LAB_0001105c;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xcc) << 0x1d < 0) break;
              DataSynchronizationBarrier(0xf);
              if (*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0) goto LAB_0001105c;
            }
            DataSynchronizationBarrier(0xe);
            *(uint *)(*(int *)(param_1 + 0x280) + 0xe4) = (uint)*(ushort *)(iVar5 + iVar12);
          }
          iVar12 = iVar12 + 2;
        } while (iVar12 != iVar15);
        iVar14 = iVar14 - iVar12;
        *(int *)(param_1 + 0x2d8) = iVar12;
        if (iVar14 < 1) break;
      }
    }
LAB_0001105c:
    sg_miter_stop(iVar6);
    do {
      DataSynchronizationBarrier(0xf);
      if ((*(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x11 < 0) ||
         (DataSynchronizationBarrier(0xf), *(int *)(*(int *)(param_1 + 0x280) + 0xd0) << 0x12 < 0))
      break;
    } while (*(int *)(param_1 + 0x328) == 0);
    goto LAB_00011098;
  }
  goto LAB_000110aa;
}
