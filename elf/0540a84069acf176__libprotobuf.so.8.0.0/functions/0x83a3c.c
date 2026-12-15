// 功能：实现 ParseMessageSetItem：输出日志或调试信息；调用 google::protobuf::internal::ExtensionSet::ParseMessageSetItem、io::CodedInputStream::ReadTagFallback、io::CodedInputStream::ReadVarint32Fallback、ParseFieldMaybeLazily、io::CodedInputStream::~CodedInputStream，操作全局量 LAB_00083a…
// 名称：ParseMessageSetItem
// 地址：0x83a3c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::ParseMessageSetItem(google::protobuf::io::CodedInputStream*,
   google::protobuf::internal::ExtensionFinder*, google::protobuf::internal::FieldSkipper*) */

undefined4 __thiscall
google::protobuf::internal::ExtensionSet::ParseMessageSetItem
          (ExtensionSet *this,CodedInputStream *param_1,ExtensionFinder *param_2,
          FieldSkipper *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  CodedInputStream *pCVar6;
  uint local_9c;
  StringOutputStream aSStack_98 [8];
  uint local_90 [5];
  CodedInputStream *local_7c;
  int local_78;
  CodedInputStream local_74 [16];
  CodedInputStream **local_64;
  CodedInputStream *local_60;
  CodedInputStream *local_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined2 local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  pCVar6 = (CodedInputStream *)0x0;
  local_78 = 0;
  local_74[0] = (CodedInputStream)0x0;
  local_7c = local_74;
LAB_00083a66:
  do {
    while( true ) {
      pbVar4 = *(byte **)(param_1 + 4);
      if ((pbVar4 < *(byte **)(param_1 + 8)) && (uVar3 = (uint)*pbVar4, -1 < (int)(uVar3 << 0x18)))
      {
        *(uint *)(param_1 + 0x14) = uVar3;
        *(byte **)(param_1 + 4) = pbVar4 + 1;
      }
      else {
        uVar3 = io::CodedInputStream::ReadTagFallback(param_1);
        *(uint *)(param_1 + 0x14) = uVar3;
      }
      if (uVar3 == 0) goto LAB_00083a9a;
      if (uVar3 != 0x10) break;
      pbVar4 = *(byte **)(param_1 + 4);
      if ((pbVar4 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18)))
      {
        *(byte **)(param_1 + 4) = pbVar4 + 1;
        local_90[0] = (uint)bVar1;
      }
      else {
        iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,local_90);
        if (iVar2 == 0) goto LAB_00083a9a;
      }
      pCVar6 = (CodedInputStream *)(local_90[0] << 3 | 2);
      if (local_78 != 0) {
        local_5c = local_7c + local_78;
        local_64 = (CodedInputStream **)0x0;
        local_50 = 0;
        local_4c = 0;
        local_48 = local_78;
        local_60 = local_7c;
        local_58 = local_78;
        uStack_54 = 0;
        local_44 = 0;
        uStack_40 = 0x4000000;
        local_3c = 0x2000000;
        uStack_38 = 0;
        local_30 = 0;
        local_34 = io::CodedInputStream::default_recursion_limit_;
        local_2c = 0;
        iVar2 = ParseFieldMaybeLazily
                          ((uint)this,pCVar6,(ExtensionFinder *)&local_64,(FieldSkipper *)param_2);
        if (iVar2 == 0) {
          io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_64);
          goto LAB_00083a9a;
        }
        local_78 = 0;
        *local_7c = (CodedInputStream)0x0;
        io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_64);
      }
    }
    if (uVar3 == 0x1a) {
      if (pCVar6 == (CodedInputStream *)0x0) {
        pbVar4 = *(byte **)(param_1 + 4);
        local_5c = (CodedInputStream *)((uint)local_5c & 0xffffff00);
        local_64 = &local_5c;
        local_60 = pCVar6;
        if ((pbVar4 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar4, -1 < (int)((uint)bVar1 << 0x18))
           ) {
          *(byte **)(param_1 + 4) = pbVar4 + 1;
          local_9c = (uint)bVar1;
LAB_00083b7e:
          iVar2 = io::CodedInputStream::ReadString(param_1,(string *)&local_64,local_9c);
          if (iVar2 != 0) {
            io::StringOutputStream::StringOutputStream(aSStack_98,(string *)&local_7c);
            io::CodedOutputStream::CodedOutputStream
                      ((CodedOutputStream *)local_90,(ZeroCopyOutputStream *)aSStack_98);
            io::CodedOutputStream::WriteVarint32((CodedOutputStream *)local_90,local_9c);
            io::CodedOutputStream::WriteRaw((CodedOutputStream *)local_90,local_64,(int)local_60);
            io::CodedOutputStream::~CodedOutputStream((CodedOutputStream *)local_90);
            io::StringOutputStream::~StringOutputStream(aSStack_98);
            if (local_64 != &local_5c) {
              operator_delete(local_64);
            }
            goto LAB_00083a66;
          }
        }
        else {
          iVar2 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_9c);
          if (iVar2 != 0) {
            goto LAB_00083b7e;
          }
        }
        if (local_64 != &local_5c) {
          operator_delete(local_64);
        }
        goto LAB_00083a9a;
      }
      iVar2 = ParseFieldMaybeLazily
                        ((uint)this,pCVar6,(ExtensionFinder *)param_1,(FieldSkipper *)param_2);
    }
    else {
      if (uVar3 == 0xc) {
        uVar5 = 1;
        goto LAB_00083aa8;
      }
      iVar2 = (**(code **)(*(int *)param_3 + 8))(param_3,param_1);
    }
    if (iVar2 == 0) {
LAB_00083a9a:
      uVar5 = 0;
LAB_00083aa8:
      if (local_7c != local_74) {
        operator_delete(local_7c);
      }
      return uVar5;
    }
  } while( true );
}
