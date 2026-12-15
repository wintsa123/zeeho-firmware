// 功能：实现 makeEvent：处理相关业务逻辑；调用 block、CarbitECSDK::ECCustomManager::makeEvent、builtin_strncpy、AEvent::setInt32、operator_delete，使用字符串 "cmdType"，并访问全局量 PTR___Sp_counted_ptr_inplace_00321edc，根据条件分支处理。
// 名称：makeEvent
// 地址：0x11f7b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011f908) */
/* WARNING: Removing unreachable block (ram,0x0011f914) */
/* CarbitECSDK::ECCustomManager::makeEvent(CarbitECSDK::ECCustomProtocol::ECCustomData const&,
   std::shared_ptr<CarbitECSDK::AEvent>&) */

void __thiscall
CarbitECSDK::ECCustomManager::makeEvent
          (ECCustomManager *this,ECCustomData *param_1,shared_ptr *param_2)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int local_40;
  int *local_3c;
  char *local_38;
  undefined4 local_34;
  char local_30 [20];

  builtin_strncpy(local_30,"cmdType",8);
  local_34 = 7;
  local_38 = local_30;
  AEvent::setInt32(*(AEvent **)param_2,(string *)&local_38,*(int *)param_1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  local_34 = 6;
  builtin_strncpy(local_30,"reqSeq",7);
  local_38 = local_30;
  AEvent::setInt32(*(AEvent **)param_2,(string *)&local_38,*(int *)(param_1 + 4));
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  local_34 = 6;
  builtin_strncpy(local_30,"rspSeq",7);
  local_38 = local_30;
  AEvent::setInt32(*(AEvent **)param_2,(string *)&local_38,*(int *)(param_1 + 8));
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  local_40 = 0;
  local_3c = (int *)0x0;
  piVar2 = operator_new(0x18);
  piVar2[1] = 1;
  piVar2[2] = 1;
  uVar3 = *(uint *)(param_1 + 0x10);
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(piVar2 + 3),uVar3);
  local_3c = piVar2;
  local_40 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  if (*(void **)(local_40 + 8) != (void *)0x0) {
    memcpy(*(void **)(local_40 + 8),*(void **)(param_1 + 0xc),*(size_t *)(param_1 + 0x10));
  }
  local_34 = 6;
  builtin_strncpy(local_30,"result",7);
  local_38 = local_30;
  AEvent::setABuffer(*(AEvent **)param_2,(string *)&local_38,(shared_ptr *)&local_40);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  piVar2 = local_3c;
  if (local_3c != (int *)0x0) {
    piVar5 = local_3c + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      (**(code **)(*local_3c + 8))(local_3c);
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
  return;
}
