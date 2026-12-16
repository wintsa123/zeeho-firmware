// 功能：EndpointParameter 拷贝构造：把源 EndpointParameter 复制到临时对象供 39fd00 查找使用。
// 名称：FUN_0039fca2
// 地址：0x39fca2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fca2(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_44 [60];

  uVar1 = FUN_003a1684(param_2);
  FUN_003841d0(auStack_44,uVar1);
  FUN_003a169a(param_1,auStack_44);
  FUN_003841b6(auStack_44);
  return param_1;
}
