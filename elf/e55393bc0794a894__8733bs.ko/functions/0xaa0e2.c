// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_hal_read_bbreg、rtw_hal_write_bbreg，操作全局量 LAB_000aa214、LAB_000aa122，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aa0e2
// 地址：0xaa0e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000aa0e2(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;

  iVar2 = rtw_hal_read_bbreg(param_1,0x800,0x2000000,param_4,param_4);
  if (iVar2 == 0) {
    rtw_hal_write_bbreg(param_1,0x800,0x2000000,1);
  }
  rtw_hal_write_bbreg(param_1,0xa00,3,0);
  rtw_hal_write_bbreg(param_1,0xa00,8,1);
  bVar3 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
  bVar5 = 8 < bVar3;
  if (bVar3 != 9) {
    bVar5 = bVar3 != 6;
  }
  if (bVar5 && (bVar3 != 9 && bVar3 != 7)) {
    if ((byte)(bVar3 - 8) < 0x1e) {
      if ((0x3800ff8dU >> (uint)(byte)(bVar3 - 8) & 1) == 0) {
LAB_000aa214:
        rtw_hal_write_bbreg(param_1,0xa14,0x300,3);
        rtw_hal_write_bbreg(param_1,0xc08,0x10000,1);
        goto LAB_000aa122;
      }
    }
    else if (7 < (byte)(bVar3 - 0x2a)) goto LAB_000aa214;
LAB_000aa1a0:
    if (0x1d < (byte)(bVar3 - 8)) {
      if (7 < (byte)(bVar3 - 0x2a)) goto LAB_000aa1f8;
      goto LAB_000aa132;
    }
    if ((0x3800ff8dU >> (uint)(byte)(bVar3 - 8) & 1) != 0) goto LAB_000aa132;
LAB_000aa1f8:
    rtw_hal_write_bbreg(param_1,0xd00,0x70000000,1);
  }
  else {
LAB_000aa122:
    bVar3 = *(byte *)(*(int *)(param_1 + 0x14) + 1);
    bVar5 = 8 < bVar3;
    if (bVar3 != 9) {
      bVar5 = bVar3 != 6;
    }
    if (bVar5 && (bVar3 != 9 && bVar3 != 7)) goto LAB_000aa1a0;
LAB_000aa132:
    rtw_hal_write_bbreg(param_1,0x914,0x70000,1);
  }
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar4 = (uint)(byte)(cVar1 - 6);
  if (uVar4 < 0x20) {
    if ((0xfce3fe3fU >> uVar4 & 1) != 0) goto LAB_000aa160;
  }
  else if ((byte)(cVar1 - 0x27U) < 0xb) goto LAB_000aa160;
  rtw_hal_write_bbreg(param_1,0x820,0xffffffff,0x1000500);
  rtw_hal_write_bbreg(param_1,0x828,0xffffffff,0x1000500);
LAB_000aa160:
  *(undefined1 *)(param_1 + 0x3624) = 0;
  *(undefined1 *)(param_1 + 0x3625) = 1;
  return;
}
