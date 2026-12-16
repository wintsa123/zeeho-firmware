// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000cfc30、DAT_000e5de0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0009f808
// 地址：0x9f808
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009f808(undefined4 *param_1,undefined4 *param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = LZCOUNT(param_4);
  iVar3 = -iVar2;
  switch(param_4 >> (0x1dU - iVar2 & 0xff)) {
  case 4:
    *param_2 = &DAT_000cfc30;
    *param_3 = 1 << (iVar2 - 0x14U & 0xff);
    uVar1 = *(undefined4 *)(&DAT_000e5de0 + (0x1dU - iVar2) * 4);
    goto LAB_0009f846;
  case 5:
    iVar2 = 1 << (iVar2 - 0x18U & 0xff);
    iVar3 = iVar3 + 0x39;
    iVar4 = 0x170;
    break;
  case 6:
    iVar4 = 0x334;
    iVar2 = 1 << (iVar2 - 0x16U & 0xff);
    iVar3 = iVar3 + 0x30;
    break;
  case 7:
    iVar4 = 0x37c;
    iVar2 = 1 << (iVar2 - 0x16U & 0xff);
    iVar3 = iVar3 + 0x27;
    break;
  default:
    *param_2 = 0;
    uVar1 = 0;
    *param_3 = 0;
    goto LAB_0009f846;
  }
  *param_2 = *(undefined4 *)((int)&__DT_PLTGOT + iVar4);
  *param_3 = iVar2;
  uVar1 = *(undefined4 *)(&DAT_000e5de0 + iVar3 * 4);
LAB_0009f846:
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  return;
}
