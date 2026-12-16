// 功能：分配并初始化 type=0x40 的空对象节点
// 名称：cJSON_AS4CPP_CreateObject
// 地址：0x31d068
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateObject(void)

{
  int iVar1;

  iVar1 = FUN_0031a250(&DAT_00671560);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x40;
  }
  return iVar1;
}
