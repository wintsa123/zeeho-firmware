// 功能：创建 cJSON raw 节点：分配节点并复制原始 JSON 文本到 value，失败删除节点
// 名称：cJSON_CreateRaw
// 地址：0x5765c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateRaw(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x80;
    uVar2 = FUN_00573914(param_1,&DAT_006881e8);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0x10) == 0) {
      cJSON_Delete(iVar1);
      return 0;
    }
  }
  return iVar1;
}
