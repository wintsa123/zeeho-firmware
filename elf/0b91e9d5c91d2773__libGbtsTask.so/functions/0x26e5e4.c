// 功能：实现 SIG_ConfigParallelise：处理相关业务逻辑；调用 read_uint16、SIG_FlushToL2H、CsrPmemAlloc、read_uints、read_uint8，操作全局量 LAB_0026e646，按多分支选择处理路径，读写参数对象字段。
// 名称：SIG_ConfigParallelise
// 地址：0x26e5e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_ConfigParallelise(undefined4 *param_1,ushort *param_2,ushort *param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint __n;
  byte *__src;
  uint uVar10;

  iVar3 = __stack_chk_guard;
  uVar5 = *param_2;
  if (1 < uVar5) {
    pbVar8 = (byte *)*param_1;
    bVar1 = pbVar8[1];
    __n = (uint)bVar1;
    if ((ushort)(uVar5 - 2) < (ushort)bVar1) {
      *param_2 = uVar5 - 2;
    }
    else {
      *param_2 = (uVar5 - 2) - (ushort)bVar1;
      __src = pbVar8 + 2;
      bVar2 = *pbVar8;
      *param_1 = __src;
      switch(bVar2 & 0x7f) {
      case 1:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          uVar5 = read_uint16(param_1);
          uVar9 = 1;
          param_3[6] = uVar5;
          goto LAB_0026e646;
        }
        break;
      case 2:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          read_uint16(param_1);
          uVar5 = SIG_FlushToL2H();
          uVar9 = 1;
          param_3[7] = uVar5;
          goto LAB_0026e646;
        }
        break;
      case 3:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 0x16) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          iVar6 = *(int *)(param_3 + 8);
          if (iVar6 == 0) {
            iVar6 = CsrPmemAlloc(0x18);
            *(int *)(param_3 + 8) = iVar6;
          }
          read_uints(param_1,0x43a2,iVar6,iVar6 + 1,iVar6 + 4,iVar6 + 8,iVar6 + 0xc,iVar6 + 0x10,
                     iVar6 + 0x14);
          uVar9 = 1;
          goto LAB_0026e646;
        }
        break;
      case 4:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 9) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          iVar6 = *(int *)(param_3 + 10);
          if (iVar6 == 0) {
            iVar6 = CsrPmemAlloc(10);
            *(int *)(param_3 + 10) = iVar6;
          }
          read_uints(param_1,0x4163,iVar6,iVar6 + 1,iVar6 + 2,iVar6 + 4,iVar6 + 6,iVar6 + 8);
          uVar9 = 1;
          goto LAB_0026e646;
        }
        break;
      case 5:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 1) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          uVar4 = read_uint8(param_1);
          uVar9 = 1;
          *(undefined1 *)(param_3 + 0xc) = uVar4;
          goto LAB_0026e646;
        }
        break;
      case 6:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 0x10) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          iVar6 = *(int *)(param_3 + 0xe);
          if (iVar6 == 0) {
            iVar6 = CsrPmemAlloc(0x10);
            *(int *)(param_3 + 0xe) = iVar6;
          }
          read_uints(param_1,0x6d22,iVar6,iVar6 + 1,iVar6 + 2,iVar6 + 4,iVar6 + 8,iVar6 + 0xc);
          uVar9 = 1;
          goto LAB_0026e646;
        }
        break;
      case 7:
        bVar1 = *pbVar8;
        if (pbVar8[1] == 2) {
          uVar5 = (ushort)(1 << ((bVar1 & 0xffffff7f) - 1 & 0xff));
          *param_3 = *param_3 | uVar5;
          if ((int)((uint)bVar1 << 0x18) < 0) {
            param_3[1] = uVar5 | param_3[1];
          }
          uVar5 = read_uint16(param_1);
          uVar9 = 1;
          param_3[0x10] = uVar5;
          goto LAB_0026e646;
        }
        break;
      default:
        uVar7 = (uint)(byte)param_3[2];
        if ((int)(__n + 1) < (int)(0xff - uVar7)) {
          uVar10 = uVar7 + 2 + __n;
          iVar6 = host_xprealloc(*(undefined4 *)(param_3 + 4),uVar7,uVar10 & 0xff);
          if (iVar6 != 0) {
            *(byte *)(iVar6 + (uint)(byte)param_3[2]) = bVar2;
            *(byte *)((uint)(byte)param_3[2] + iVar6 + 1) = bVar1;
            memcpy((void *)((byte)param_3[2] + 2 + iVar6),__src,__n);
            *(int *)(param_3 + 4) = iVar6;
            *(char *)(param_3 + 2) = (char)uVar10;
          }
          __src = (byte *)*param_1;
        }
        uVar9 = 1;
        *param_1 = __src + __n;
        goto LAB_0026e646;
      }
    }
  }
  uVar9 = 0;
LAB_0026e646:
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
