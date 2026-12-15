// 功能：实现 postEventSync：设置、写入或发送数据；调用 block、CarbitECSDK::ECHandler::postEventSync、operator_new、AEvent::AEvent、DataMemoryBarrier，操作全局量 PTR___Sp_counted_ptr_inplace_00321ec0，根据条件分支处理，包含循环遍历。
// 名称：postEventSync
// 地址：0x182580
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00182606) */
/* WARNING: Removing unreachable block (ram,0x00182612) */
/* CarbitECSDK::ECHandler::postEventSync(int, void*) */

undefined4 __thiscall
CarbitECSDK::ECHandler::postEventSync(ECHandler *this,int param_1,void *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_28;
  int *local_24;

  local_28 = 0;
  local_24 = (int *)0x0;
  piVar2 = operator_new(0x98);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321ec0;
  AEvent::AEvent((AEvent *)(piVar2 + 4),param_1,(AEventListner *)0x0,0);
  local_24 = piVar2;
  local_28 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  uVar3 = postEventSync(this,(shared_ptr *)&local_28,param_2);
  piVar2 = local_24;
  if (local_24 != (int *)0x0) {
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
      DataMemoryBarrier(0x1b);
      piVar5 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar5);
        iVar4 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return uVar3;
}
