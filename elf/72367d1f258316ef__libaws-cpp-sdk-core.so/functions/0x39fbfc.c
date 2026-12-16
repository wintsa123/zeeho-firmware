// 功能：克隆 std::string：从源取字符串内容，构造临时 string 副本并写入目标后销毁临时对象。
// 名称：FUN_0039fbfc
// 地址：0x39fbfc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fbfc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [24];

  uVar1 = FUN_003a1524(param_2);
  FUN_0038401c(auStack_20,uVar1);
  FUN_003a153a(param_1,auStack_20);
  FUN_00384002(auStack_20);
  return param_1;
}
