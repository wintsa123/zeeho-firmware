// 功能：向 cJSON 数组添加引用项：创建节点的浅引用副本并追加到数组
// 名称：cJSON_AddItemReferenceToArray
// 地址：0x575ce8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddItemReferenceToArray(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00575aea(param_2,&DAT_006881e8);
    uVar1 = FUN_00575b48(param_1,uVar1);
  }
  return uVar1;
}
