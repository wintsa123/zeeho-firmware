// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtw_hal_write_bbreg、rtw_mdelay_os，操作全局量 LAB_000aa336、LAB_000aa266，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000aa236
// 地址：0xaa236
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_000aa236(int param_1)

{
  char cVar1;
  uint uVar2;

  *(undefined1 *)(param_1 + 0x3624) = 0;
  *(undefined1 *)(param_1 + 0x3625) = 0;
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar2 = (uint)(byte)(cVar1 - 6);
  if (uVar2 < 0x20) {
    if ((0xe003fe3fU >> uVar2 & 1) == 0) goto LAB_000aa336;
LAB_000aa266:
    rtw_hal_write_bbreg(param_1,0x914,0x70000,0);
  }
  else {
    if ((byte)(cVar1 - 0x2aU) < 8) goto LAB_000aa266;
LAB_000aa336:
    rtw_hal_write_bbreg(param_1,0xd00,0x70000000,0);
  }
  rtw_mdelay_os(10);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar2 = (uint)(byte)(cVar1 - 6);
  if (uVar2 < 0x20) {
    if ((0xe003fe3fU >> uVar2 & 1) != 0) goto LAB_000aa29a;
  }
  else if ((byte)(cVar1 - 0x2aU) < 8) goto LAB_000aa29a;
  rtw_hal_write_bbreg(param_1,0xa14,0x300,0);
  rtw_hal_write_bbreg(param_1,0xc08,0x10000,0);
LAB_000aa29a:
  rtw_hal_write_bbreg(param_1,0x100,0x100,0);
  rtw_hal_write_bbreg(param_1,0x100,0x100,1);
  cVar1 = *(char *)(*(int *)(param_1 + 0x14) + 1);
  uVar2 = (uint)(byte)(cVar1 - 6);
  if (uVar2 < 0x20) {
    if ((0xfce3fe3fU >> uVar2 & 1) != 0) {
      return;
    }
  }
  else if ((byte)(cVar1 - 0x27U) < 0xb) {
    return;
  }
  rtw_hal_write_bbreg(param_1,0x820,0xffffffff,0x1000100);
  rtw_hal_write_bbreg(param_1,0x828,0xffffffff,0x1000100);
  return;
}
