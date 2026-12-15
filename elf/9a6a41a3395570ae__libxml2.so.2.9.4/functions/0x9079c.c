// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008aaa4、FUN_00090734，使用字符串 "maxOccurs"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009079c
// 地址：0x9079c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0009079c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_3 | param_4;
  if (param_4 == 0x40000000 || uVar2 == 0) {
    uVar1 = 0;
  }
  else if ((int)param_4 < 1) {
    uVar1 = FUN_0008aaa4(param_2,"maxOccurs",uVar2,param_4,param_3,param_4);
    FUN_00090734(param_1,0xbe4,uVar1,"The value must be greater than or equal to 1");
    uVar1 = 0xbe4;
  }
  else if ((int)param_4 < (int)param_3) {
    uVar1 = FUN_0008aaa4(param_2,"minOccurs",uVar2,param_4,param_3,param_4);
    FUN_00090734(param_1,0xbe3,uVar1,"The value must not be greater than the value of \'maxOccurs\'"
                );
    uVar1 = 0xbe3;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
