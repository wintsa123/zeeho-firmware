// 功能：实现 MergeUsingImpl：复制、移动或整理数据；调用 google::protobuf::TextFormat::Parser::MergeUsingImpl、Message::FindInitializationErrors、JoinStrings、std::__cxx11::string::_M_replace、ParserImpl::ReportError，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：MergeUsingImpl
// 地址：0x8d704
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Parser::MergeUsingImpl(google::protobuf::io::ZeroCopyInputStream*,
   google::protobuf::Message*, google::protobuf::TextFormat::Parser::ParserImpl*) */

undefined4 __thiscall
google::protobuf::TextFormat::Parser::MergeUsingImpl
          (Parser *this,ZeroCopyInputStream *param_1,Message *param_2,ParserImpl *param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  void *local_54;
  void *local_50;
  void *pvStack_4c;
  undefined1 *local_48;
  undefined4 local_44;
  undefined1 local_40 [16];
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  do {
    if (*(int *)(param_3 + 0x14) == 1) {
      if (param_3[0xa1] != (ParserImpl)0x0) {
        return 0;
      }
      if ((this[0xc] == (Parser)0x0) &&
         (local_54 = (void *)(**(code **)(*(int *)param_2 + 0x14))(param_2,param_1),
         local_54 == (void *)0x0)) {
        local_50 = local_54;
        pvStack_4c = local_54;
        Message::FindInitializationErrors(param_2,(vector *)&local_54);
        local_44 = 0;
        local_40[0] = 0;
        local_48 = local_40;
        JoinStrings((vector *)&local_54,", ",(string *)&local_48);
        puVar1 = (undefined4 *)
                 std::__cxx11::string::_M_replace((uint)&local_48,0,(char *)0x0,0xa42b4);
        puVar6 = puVar1 + 2;
        if ((undefined4 *)*puVar1 == puVar6) {
          local_28 = *puVar6;
          uStack_24 = puVar1[3];
          uStack_20 = puVar1[4];
          uStack_1c = puVar1[5];
          local_30 = &local_28;
        }
        else {
          local_28 = puVar1[2];
          local_30 = (undefined4 *)*puVar1;
        }
        local_2c = puVar1[1];
        *(undefined1 *)(puVar1 + 2) = 0;
        *puVar1 = puVar6;
        puVar1[1] = 0;
        ParserImpl::ReportError(param_3,-1,0,(string *)&local_30);
        if (local_30 != &local_28) {
          operator_delete(local_30);
        }
        if (local_48 != local_40) {
          operator_delete(local_48);
        }
        pvVar5 = local_50;
        if (local_54 != local_50) {
          pvVar2 = (void *)((int)local_54 + 8);
          pvVar4 = local_54;
          do {
            if (pvVar2 != *(void **)((int)pvVar2 + -8)) {
              operator_delete(*(void **)((int)pvVar2 + -8));
            }
            pvVar4 = (void *)((int)pvVar4 + 0x18);
            pvVar2 = (void *)((int)pvVar2 + 0x18);
          } while (pvVar5 != pvVar4);
          pvVar5 = local_54;
        }
        uVar3 = 0;
        if (pvVar5 != (void *)0x0) {
          operator_delete(pvVar5);
        }
      }
      else {
        uVar3 = 1;
      }
      return uVar3;
    }
    uVar7 = ParserImpl::ConsumeField(param_3,param_2);
    param_1 = (ZeroCopyInputStream *)((ulonglong)uVar7 >> 0x20);
  } while ((int)uVar7 != 0);
  return 0;
}
