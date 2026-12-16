// 功能：创建引用已有子链的对象节点（type=0x40，带引用标志）
// 名称：cJSON_AS4CPP_CreateObjectReference
// 地址：0x31cf6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateObjectReference(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0031a250(&DAT_00671560);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x140;
    uVar2 = FUN_0031c4c0(param_1);
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return iVar1;
}
