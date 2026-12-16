// 功能：创建 cJSON 字符串引用节点：设置类型 0x110 并直接引用传入字符串地址，不复制内容
// 名称：cJSON_CreateStringReference
// 地址：0x576514
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int cJSON_CreateStringReference(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00573a50(&DAT_006881e8);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 0x110;
    uVar2 = FUN_00575bd0(param_1);
    *(undefined4 *)(iVar1 + 0x10) = uVar2;
  }
  return iVar1;
}
