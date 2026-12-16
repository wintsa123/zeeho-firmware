// 功能：实现 postLicenseResult：设置、写入或发送数据；调用 block、CarbitECSDK::NetworkLicense::postLicenseResult、operator_new、AEvent::AEvent、ABuffer::ABuffer，使用字符串 "result"，并访问全局量 PTR___Sp_counted_ptr_inplace_00321ec0，根据条件分支处理。
// 名称：postLicenseResult
// 地址：0x1324f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00132658) */
/* WARNING: Removing unreachable block (ram,0x00132664) */
/* WARNING: Removing unreachable block (ram,0x0013263c) */
/* WARNING: Removing unreachable block (ram,0x00132648) */
/* CarbitECSDK::NetworkLicense::postLicenseResult(int const&, CarbitECSDK::ECCarAuthQueryType,
   std::__cxx11::string const&, CarbitECSDK::EventType, void const*, unsigned int) */

void CarbitECSDK::NetworkLicense::postLicenseResult
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,void *param_5,
               uint param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  AEvent *local_50;
  int *local_4c;
  uint *local_48;
  int *local_44;
  char *local_40;
  undefined4 local_3c;
  char local_38 [20];

  local_50 = (AEvent *)0x0;
  local_4c = (int *)0x0;
  piVar2 = operator_new(0x98);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(piVar2 + 4),param_4,(AEventListner *)0x0,0);
  local_4c = piVar2;
  local_50 = (AEvent *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  local_48 = (uint *)0x0;
  local_44 = (int *)0x0;
  piVar2 = operator_new(0x18);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(piVar2 + 3),param_6);
  local_44 = piVar2;
  local_48 = (uint *)(**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  if (local_48[2] != 0) {
    local_3c = 6;
    builtin_strncpy(local_38,"result",7);
    local_40 = local_38;
    AEvent::setABuffer(local_50,(string *)&local_40,(shared_ptr *)&local_48);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    *local_48 = param_6;
    memcpy((void *)local_48[2],param_5,param_6);
    local_40 = (char *)__gnu_cxx::__stoa<long,int,char,int>
                                 (strtol,"stoi",(char *)*param_3,(uint *)0x0,10);
    LicenseManager::postLicenseEvent(param_1,(string *)&local_40,param_2,&local_50);
  }
  piVar2 = local_44;
  if (local_44 != (int *)0x0) {
    piVar4 = local_44 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_44 + 8))(local_44);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  piVar2 = local_4c;
  if (local_4c != (int *)0x0) {
    piVar4 = local_4c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_4c + 8))(local_4c);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return;
}
