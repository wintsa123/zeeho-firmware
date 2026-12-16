// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、CarbitECSDK::ABuffer::ABuffer，操作全局量 PTR___Sp_counted_ptr_inplace_00321edc，读写参数对象字段，返回处理结果。
// 名称：FUN_00109c34
// 地址：0x109c34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00109c34(undefined4 *param_1,undefined4 param_2,uint *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;

  *param_1 = 0;
  param_1[1] = 0;
  piVar1 = operator_new(0x18);
  piVar1[1] = 1;
  piVar1[2] = 1;
  uVar3 = *param_3;
  *piVar1 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
  CarbitECSDK::ABuffer::ABuffer((ABuffer *)(piVar1 + 3),uVar3);
  iVar4 = *piVar1;
  param_1[1] = piVar1;
  pcVar5 = *(code **)(iVar4 + 0x10);
  uVar2 = (*pcVar5)(piVar1,&std::_Sp_make_shared_tag::typeinfo,iVar4,pcVar5,param_4);
  *param_1 = uVar2;
  return param_1;
}
