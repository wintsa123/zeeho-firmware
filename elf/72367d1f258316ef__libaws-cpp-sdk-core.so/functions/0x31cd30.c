// 功能：按布尔值创建 true 或 false 类型的 cJSON 节点
// 名称：cJSON_AS4CPP_CreateBool
// 地址：0x31cd30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_AS4CPP_CreateBool(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0031a250(&DAT_00671560);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
  }
  return iVar1;
}
