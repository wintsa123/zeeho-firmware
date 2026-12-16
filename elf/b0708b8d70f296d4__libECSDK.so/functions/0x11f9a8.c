// 功能：实现 makeCustomDataBuffer：处理相关业务逻辑；调用 block、CarbitECSDK::ECCustomManager::makeCustomDataBuffer、builtin_strncpy、AEvent::findABuffer、operator_delete，使用字符串 "resu"，根据条件分支处理，包含循环遍历。
// 名称：makeCustomDataBuffer
// 地址：0x11f9a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0011fc38) */
/* WARNING: Removing unreachable block (ram,0x0011fc44) */
/* CarbitECSDK::ECCustomManager::makeCustomDataBuffer(std::shared_ptr<CarbitECSDK::AEvent>&,
   std::shared_ptr<CarbitECSDK::ABuffer>&) */

void __thiscall
CarbitECSDK::ECCustomManager::makeCustomDataBuffer
          (ECCustomManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  AEvent *this_00;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  size_t *local_188;
  int *local_184;
  char *local_180;
  void *local_17c;
  char local_178 [4];
  undefined2 local_174;
  undefined1 local_172;
  undefined1 local_171;
  undefined1 *local_16c;
  undefined1 auStack_164 [16];
  undefined1 *local_154;
  undefined1 auStack_14c [16];
  undefined1 *local_13c;
  undefined1 auStack_134 [16];
  undefined1 *local_124;
  undefined1 auStack_11c [16];
  undefined1 *local_10c;
  undefined1 auStack_104 [16];
  undefined1 *local_f4;
  undefined1 auStack_ec [16];
  undefined1 *local_dc;
  undefined1 auStack_d4 [16];
  undefined1 *local_c4;
  undefined1 auStack_bc [16];
  undefined1 *local_ac;
  undefined1 auStack_a4 [16];
  undefined1 *local_94;
  undefined1 auStack_8c [16];
  undefined1 *local_7c;
  undefined1 auStack_74 [16];
  undefined1 *local_64;
  undefined1 auStack_5c [20];
  undefined1 *local_48;
  undefined1 auStack_40 [28];

  builtin_strncpy(local_178,"resu",4);
  local_174 = 0x746c;
  local_17c = (void *)0x6;
  local_172 = 0;
  local_188 = (size_t *)0x0;
  local_184 = (int *)0x0;
  local_180 = local_178;
  AEvent::findABuffer(*(AEvent **)param_1,(string *)&local_180,(shared_ptr *)&local_188);
  if (local_180 != local_178) {
    operator_delete(local_180);
  }
  uVar5 = *local_188 + 0x10;
  iVar2 = ABuffer::resize(*(ABuffer **)param_2,uVar5);
  if (iVar2 == 0) {
    ecLog(1,4,"ERROR","[ECCustomManager]makeCustomDataBuffer: failed to resize %d",uVar5);
    piVar6 = local_184;
    if (local_184 == (int *)0x0) {
      return;
    }
    piVar4 = local_184 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) {
      return;
    }
    (**(code **)(*local_184 + 8))(local_184);
    DataMemoryBarrier(0x1b);
    piVar4 = piVar6 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
  }
  else {
    puVar3 = *(uint **)param_2;
    this_00 = *(AEvent **)param_1;
    piVar6 = (int *)puVar3[2];
    *puVar3 = uVar5;
    puVar3[1] = uVar5;
    builtin_strncpy(local_178,"cmdT",4);
    local_174 = 0x7079;
    local_172 = 0x65;
    local_17c = (void *)0x7;
    local_171 = 0;
    local_180 = local_178;
    AEvent::findInt32(this_00,(string *)&local_180,piVar6);
    if (local_180 != local_178) {
      operator_delete(local_180);
    }
    local_17c = (void *)0x6;
    local_172 = 0;
    builtin_strncpy(local_178,"reqS",4);
    local_174 = 0x7165;
    local_180 = local_178;
    AEvent::findInt32(*(AEvent **)param_1,(string *)&local_180,piVar6 + 2);
    if (local_180 != local_178) {
      operator_delete(local_180);
    }
    local_17c = (void *)0x6;
    local_172 = 0;
    builtin_strncpy(local_178,"rspS",4);
    local_174 = 0x7165;
    local_180 = local_178;
    AEvent::findInt32(*(AEvent **)param_1,(string *)&local_180,piVar6 + 3);
    if (local_180 != local_178) {
      operator_delete(local_180);
    }
    std::call_once<void(&)()>
              ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
               Singleton<CarbitECSDK::ECContext>::createInstance);
    ECContext::getConfig();
    piVar6[1] = (int)local_180;
    if (local_48 != auStack_40) {
      operator_delete(local_48);
    }
    if (local_64 != auStack_5c) {
      operator_delete(local_64);
    }
    if (local_7c != auStack_74) {
      operator_delete(local_7c);
    }
    if (local_94 != auStack_8c) {
      operator_delete(local_94);
    }
    if (local_ac != auStack_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != auStack_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != auStack_d4) {
      operator_delete(local_dc);
    }
    if (local_f4 != auStack_ec) {
      operator_delete(local_f4);
    }
    if (local_10c != auStack_104) {
      operator_delete(local_10c);
    }
    if (local_124 != auStack_11c) {
      operator_delete(local_124);
    }
    if (local_13c != auStack_134) {
      operator_delete(local_13c);
    }
    if (local_154 != auStack_14c) {
      operator_delete(local_154);
    }
    if (local_16c != auStack_164) {
      operator_delete(local_16c);
    }
    if (local_17c != (void *)0x0) {
      operator_delete(local_17c);
    }
    piVar6 = local_184;
    if (*local_188 != 0) {
      memcpy((void *)(*(int *)(*(int *)param_2 + 8) + 0x10),(void *)local_188[2],*local_188);
      piVar6 = local_184;
    }
    if (piVar6 == (int *)0x0) {
      return;
    }
    piVar4 = piVar6 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) {
      return;
    }
    local_184 = piVar6;
    (**(code **)(*piVar6 + 8))(piVar6);
    DataMemoryBarrier(0x1b);
    piVar4 = piVar6 + 2;
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
  }
  DataMemoryBarrier(0x1b);
  if (iVar2 == 1) {
    (**(code **)(*piVar6 + 0xc))(piVar6);
  }
  return;
}
