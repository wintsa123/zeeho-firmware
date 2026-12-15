// 功能：实现 GOACC_data_end：处理相关业务逻辑；调用 coprocessor_movefromRt、FUN_00019f2c、FUN_00029c34，使用字符串 "%s: restore mappings "，并访问全局量 DAT_00042428，根据条件分支处理。
// 名称：GOACC_data_end
// 地址：0x2bd24
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_data_end(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar1 = *(int *)((undefined *)0x40 + iVar1);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (DAT_00042428 != 0) {
    FUN_00019f2c(0,"  %s: restore mappings\n","GOACC_data_end");
  }
  *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
  FUN_00029c34(iVar2,1);
  if (DAT_00042428 == 0) {
    return;
  }
  FUN_00019f2c(0,"  %s: mappings restored\n","GOACC_data_end",in_r3);
  return;
}
