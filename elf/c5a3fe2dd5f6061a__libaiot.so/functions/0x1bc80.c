// 功能：内部函数：作为内部辅助例程执行数据处理；调用 core_json_value、core_str2uint64、CARRY4、core_log_set_timestamp、core_utc2date，使用字符串 "deviceSendTime"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001bc80
// 地址：0x1bc80
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_0001bc80(undefined4 param_1,uint *param_2,int *param_3)

{
  longlong lVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint uStack_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_a8 = *param_2;
  if (local_a8 != 0) {
    return;
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_a4 = local_a8;
  local_a0 = local_a8;
  local_9c = local_a8;
  local_98 = local_a8;
  local_94 = local_a8;
  iVar2 = core_json_value(param_2[4],param_2[5],"deviceSendTime",0xe,&local_a8,&local_9c);
  if (((iVar2 == 0) &&
      (iVar2 = core_json_value(param_2[4],param_2[5],"serverRecvTime",0xe,&local_a4,&local_98),
      iVar2 == 0)) &&
     (iVar2 = core_json_value(param_2[4],param_2[5],"serverSendTime",0xe,&local_a0,&local_94),
     iVar2 == 0)) {
    iVar2 = core_str2uint64(local_a8,local_9c & 0xff,&local_90);
    if (((iVar2 == 0) && (iVar2 = core_str2uint64(local_a4,local_98 & 0xff,&local_88), iVar2 == 0))
       && (iVar2 = core_str2uint64(local_a0,local_94 & 0xff,&local_80), iVar2 == 0)) {
      uVar7 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      bVar6 = CARRY4((uint)local_88,(uint)local_80);
      uVar4 = (uint)local_88 + (uint)local_80;
      iVar2 = local_88._4_4_ + local_80._4_4_;
      lVar11 = (**(code **)(*param_3 + 8))();
      lVar1 = lVar11 + CONCAT44(((iVar2 + (uint)bVar6) - local_90._4_4_) -
                                (uint)(uVar4 < (uint)local_90),uVar4 - (uint)local_90);
      uVar5 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar4 = (uint)lVar1 >> 1 | uVar5 * -0x80000000;
      uVar5 = uVar5 >> 1;
      core_log_set_timestamp(*param_3,(int)((ulonglong)lVar11 >> 0x20),uVar4,uVar5);
      local_74 = uVar7;
      uStack_70 = uVar8;
      local_6c = uVar9;
      local_68 = uVar7;
      uStack_64 = uVar8;
      local_60 = uVar9;
      local_5c = uVar10;
      core_utc2date(uVar4,uVar5,(int)(char)param_3[2]);
      pcVar3 = (code *)param_3[4];
      if (pcVar3 == (code *)0x0) {
        return;
      }
      local_48 = local_74;
      local_44 = uStack_70;
      local_40 = local_6c;
      local_3c = local_68;
      local_38 = uStack_64;
      local_34 = local_60;
      local_30 = local_5c;
      local_58 = 0;
      local_54 = uVar7;
      uStack_50 = uVar4;
      uStack_4c = uVar5;
      uStack_2c = uVar8;
    }
    else {
      pcVar3 = (code *)param_3[5];
      if (pcVar3 == (code *)0x0) {
        return;
      }
      local_58 = 1;
    }
  }
  else {
    pcVar3 = (code *)param_3[5];
    if (pcVar3 == (code *)0x0) {
      return;
    }
    local_58 = 0;
  }
  (*pcVar3)(param_3,&local_58,param_3[6]);
  return;
}
