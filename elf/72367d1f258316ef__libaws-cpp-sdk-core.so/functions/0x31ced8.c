// 功能：复制给定字符串创建 type=0x10 的字符串节点，分配 valuestring 并拷贝内容
// 名称：cJSON_AS4CPP_CreateString
// 地址：0x31ced8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateString(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0031a250(&DAT_00671560);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x10;
    uVar2 = FUN_0031a112(param_1,&DAT_00671560);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
    if (*(int *)(iVar1 + 0x10) == 0) {
      cJSON_AS4CPP_Delete(iVar1);
      return 0;
    }
  }
  return iVar1;
}
