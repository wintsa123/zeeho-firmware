// 功能：向 cJSON 对象添加 null 成员：创建 null 节点并加入，失败时删除新节点并返回空
// 名称：cJSON_AddNullToObject
// 地址：0x575d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 cJSON_AddNullToObject(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = cJSON_CreateNull();
  iVar2 = FUN_00575be6(param_1,param_2,uVar1,&DAT_006881e8,0);
  if (iVar2 == 0) {
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}
