// 功能：创建 cJSON 布尔节点：按参数选择类型 1 或 2 并设置整数值
// 名称：cJSON_CreateBool
// 地址：0x5763f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateBool(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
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
