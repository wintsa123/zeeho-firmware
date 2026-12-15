// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、s、range，使用字符串 "WMM AC: param %s (%ld) is out of range (%ld-%…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00024428
// 地址：0x24428
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00024428(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_2 < param_3) || ((param_4 != -1 && (param_4 < param_2)))) {
    FUN_000204c8(2,"WMM AC: param %s (%ld) is out of range (%ld-%ld)",param_1,param_2,param_3,
                 param_4,param_3);
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
