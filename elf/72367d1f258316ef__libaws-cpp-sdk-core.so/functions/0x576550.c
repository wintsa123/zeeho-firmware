// 功能：创建 cJSON 对象引用节点：设置类型 0x140 并引用传入对象子节点
// 名称：cJSON_CreateObjectReference
// 地址：0x576550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateObjectReference(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x140;
    uVar2 = FUN_00575bd0(param_1);
    *(undefined4 *)(iVar1 + 8) = uVar2;
  }
  return iVar1;
}
