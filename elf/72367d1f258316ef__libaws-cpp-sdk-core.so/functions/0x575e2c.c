// 功能：向 cJSON 对象添加布尔成员：按参数创建 true/false 节点并加入，失败时释放新节点
// 名称：cJSON_AddBoolToObject
// 地址：0x575e2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddBoolToObject(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = cJSON_CreateBool(param_3);
  iVar2 = FUN_00575be6(param_1,param_2,uVar1,&DAT_006881e8,0);
  if (iVar2 == 0) {
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
