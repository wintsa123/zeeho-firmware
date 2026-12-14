// 功能：实现 ParseAndMergeMessageSetItem：输出日志或调试信息；调用 google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem、io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback、io::ArrayInputStream::ArrayInputStream、io::CodedInputStream::Ref…
// 名称：ParseAndMergeMessageSetItem
// 地址：0x93ef0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem(google::protobuf::io::CodedInputStream*,
   google::protobuf::Message*) */

undefined4
google::protobuf::internal::WireFormat::ParseAndMergeMessageSetItem
          (CodedInputStream *param_1,Message *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  FieldDescriptor *pFVar8;
  int *piVar9;
  uint local_a0;
  uint local_9c [2];
  undefined1 *local_94;
  int local_90;
  undefined1 local_8c [16];
  ArrayInputStream aAStack_7c [24];
  ArrayInputStream *local_64;
  int *local_60;
  uint local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  pcVar5 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(&local_64);
    piVar3 = local_60;
  }
  else {
    piVar3 = (int *)(*pcVar5)(param_2);
  }
  pFVar8 = (FieldDescriptor *)0x0;
  piVar9 = (int *)0x0;
  local_90 = 0;
  local_8c[0] = 0;
  local_94 = local_8c;
LAB_00093f30:
  do {
    while( true ) {
      pbVar6 = *(byte **)(param_1 + 4);
      if ((pbVar6 < *(byte **)(param_1 + 8)) && (uVar4 = (uint)*pbVar6, -1 < (int)(uVar4 << 0x18)))
      {
        *(uint *)(param_1 + 0x14) = uVar4;
        *(byte **)(param_1 + 4) = pbVar6 + 1;
      }
      else {
        uVar4 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar4;
      }
      if (uVar4 == 0) goto LAB_00093f62;
      if (uVar4 != 0x10) break;
      pbVar6 = *(byte **)(param_1 + 4);
      if ((pbVar6 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar6, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar6 + 1;
        local_9c[0] = (uint)bVar1;
      }
      else {
        iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_9c);
        if (iVar2 == 0) goto LAB_00093f62;
      }
      piVar9 = (int *)(local_9c[0] << 3 | 2);
      pFVar8 = (FieldDescriptor *)(**(code **)(*piVar3 + 0x10c))(piVar3);
      if (local_90 != 0) {
        io::ArrayInputStream::ArrayInputStream(aAStack_7c,local_94,local_90,-1);
        local_48 = 0x7fffffff;
        local_3c = 0x2000000;
        local_60 = (int *)0x0;
        local_5c = 0;
        local_58 = 0;
        uStack_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_44 = 0;
        local_38 = 0;
        local_40 = 0x4000000;
        local_30 = 0;
        uStack_2c = 0;
        local_34 = io::CodedInputStream::default_recursion_limit_;
        local_64 = aAStack_7c;
        io::CodedInputStream::Refresh((CodedInputStream *)&local_64);
        iVar2 = ParseAndMergeField((uint)piVar9,pFVar8,param_2,(CodedInputStream *)&local_64);
        if (iVar2 == 0) {
          io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_64);
          io::ArrayInputStream::~ArrayInputStream(aAStack_7c);
          goto LAB_00093f62;
        }
        local_90 = 0;
        *local_94 = 0;
        io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_64);
        io::ArrayInputStream::~ArrayInputStream(aAStack_7c);
      }
    }
    if (uVar4 == 0x1a) {
      if (piVar9 == (int *)0x0) {
        pbVar6 = *(byte **)(param_1 + 4);
        local_5c = local_5c & 0xffffff00;
        local_64 = (ArrayInputStream *)&local_5c;
        local_60 = piVar9;
        if ((pbVar6 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar6, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_1 + 4) = pbVar6 + 1;
          local_a0 = (uint)bVar1;
LAB_00094064:
          iVar2 = io::CodedInputStream::ReadString(param_1,(string *)&local_64,local_a0);
          if (iVar2 != 0) {
            io::StringOutputStream::StringOutputStream
                      ((StringOutputStream *)local_9c,(string *)&local_94);
            io::CodedOutputStream::CodedOutputStream
                      ((CodedOutputStream *)aAStack_7c,(ZeroCopyOutputStream *)local_9c);
            io::CodedOutputStream::WriteVarint32((CodedOutputStream *)aAStack_7c,local_a0);
            io::CodedOutputStream::WriteRaw((CodedOutputStream *)aAStack_7c,local_64,(int)local_60);
            io::CodedOutputStream::~CodedOutputStream((CodedOutputStream *)aAStack_7c);
            io::StringOutputStream::~StringOutputStream((StringOutputStream *)local_9c);
            if (local_64 != (ArrayInputStream *)&local_5c) {
              operator_delete(local_64);
            }
            goto LAB_00093f30;
          }
        }
        else {
          iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_a0);
          if (iVar2 != 0) {
            goto LAB_00094064;
          }
        }
        if (local_64 != (ArrayInputStream *)&local_5c) {
          operator_delete(local_64);
        }
        goto LAB_00093f62;
      }
      iVar2 = ParseAndMergeField((uint)piVar9,pFVar8,param_2,param_1);
    }
    else {
      if (uVar4 == 0xc) {
        uVar7 = 1;
        goto LAB_00093f70;
      }
      iVar2 = SkipField(param_1,uVar4,(UnknownFieldSet *)0x0);
    }
    if (iVar2 == 0) {
LAB_00093f62:
      uVar7 = 0;
LAB_00093f70:
      if (local_94 != local_8c) {
        operator_delete(local_94);
      }
      return uVar7;
    }
  } while( true );
}
