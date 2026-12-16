// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021cb8、FUN_00009138，操作全局量 DAT_0003b1ec，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000121c0
// 地址：0x121c0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_000121c0(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint unaff_r4;
  uint local_18;
  int local_14 [2];

  uVar1 = FUN_00021cb8(param_1,param_2,&DAT_0003b1ec,local_14,&local_18);
  switch(uVar1 & 0xf) {
  case 0:
  case 6:
    unaff_r4 = 0;
    break;
  case 1:
  case 5:
    unaff_r4 = local_18 & 0x7fffff | (local_14[0] + 0x96) * 0x800000;
    break;
  case 2:
    unaff_r4 = local_18;
    break;
  case 4:
    unaff_r4 = 0xffffffff;
    break;
  case 7:
    puVar2 = (undefined4 *)FUN_00009138();
    *puVar2 = 0x22;
  case 3:
    unaff_r4 = 0x7f800000;
  }
  if ((int)(uVar1 << 0x17) < 0) {
    unaff_r4 = unaff_r4 | 0x80000000;
  }
  return unaff_r4;
}
