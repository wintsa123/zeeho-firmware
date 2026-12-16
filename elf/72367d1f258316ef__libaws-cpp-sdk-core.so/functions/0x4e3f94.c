// 功能：调用安全规则/证书接口 FUN_005178f8：传入 param_1 与配置对象偏移 +0xb4 指向结构的 +0x2c 字段，失败返回 -1，成功返回 0。
// 名称：FUN_004e3f94
// 地址：0x4e3f94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004e3f94(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_005178f8(param_1,*(undefined4 *)(**(int **)(param_2 + 0xb4) + 0x2c));
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
