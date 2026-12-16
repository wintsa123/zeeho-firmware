// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038ae8、FUN_000e6ef0、detail、FUN_000395ac，使用字符串 "AddressSanitizer can not describe address in …"，根据条件分支处理，返回处理结果。
// 名称：FUN_000398ac
// 地址：0x398ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000398ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_38 [44];

  iVar1 = FUN_00038ae8(param_1,param_2,auStack_38);
  if (iVar1 == 0) {
    FUN_000e6ef0(
                "AddressSanitizer can not describe address in more detail (wild memory access suspected).\n"
                );
    return 0;
  }
  FUN_000395ac(auStack_38);
  return iVar1;
}
