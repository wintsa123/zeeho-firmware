// 功能：实现 rtw_odm_adaptivity_update：设置、写入或发送数据；调用 phydm_adaptivity_info_init，根据条件分支处理，读写参数对象字段。
// 名称：rtw_odm_adaptivity_update
// 地址：0x612d0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 0x4558);
  iVar3 = *(int *)(iVar2 + 0x44);
  if (iVar3 == 0) {
    cVar1 = *(char *)(param_1 + 0xac8);
  }
  else if (iVar3 == 1) {
    cVar1 = *(char *)(param_1 + 0xac9);
  }
  else {
    cVar1 = '\0';
  }
  *(bool *)(param_1 + 0xac7) = cVar1 != '\0' && cVar1 != '\x03';
  phydm_adaptivity_info_init(iVar2 + 0x4178,0,cVar1 == '\x02',param_1,param_4);
  return;
}
