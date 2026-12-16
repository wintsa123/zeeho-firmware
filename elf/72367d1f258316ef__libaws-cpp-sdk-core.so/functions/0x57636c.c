// 功能：创建 cJSON null 节点：分配 0x28 节点并把类型写为 4，失败返回空
// 名称：cJSON_CreateNull
// 地址：0x57636c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateNull(void)

{
  int iVar1;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 4;
  }
  return iVar1;
}
