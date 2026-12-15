// 功能：实现 ValidateSymbolName：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateSymbolName、std::__cxx11::string::_M_construct<char_const*>、AddError、operator_delete、std::__throw_length_error，使用字符串 "Missing name."，并访问全局量 LAB_0006294c，根据条件分支处理。
// 名称：ValidateSymbolName
// 地址：0x62920
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateSymbolName(std::__cxx11::string const&,
   std::__cxx11::string const&, google::protobuf::Message const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateSymbolName
          (DescriptorBuilder *this,string *param_1,string *param_2,Message *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  bool bVar6;
  undefined1 *local_58;
  int local_54;
  undefined1 auStack_50 [16];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 == 0) {
    local_40 = &local_38;
    std::__cxx11::string::_M_construct<char_const*>(&local_40,"Missing name.","",0);
    AddError(this,param_2,param_3,0,&local_40);
    if (local_40 == &local_38) {
      return;
    }
    operator_delete(local_40);
    return;
  }
  uVar3 = 0;
  do {
    while (bVar1 = *(byte *)(*(int *)param_1 + uVar3), 0x60 < bVar1) {
      if (0x7a < bVar1) goto LAB_0006294c;
LAB_000629b6:
      uVar3 = uVar3 + 1;
      if (uVar4 <= uVar3) {
        return;
      }
    }
    if (bVar1 < 0x41) {
      if (bVar1 < 0x30) goto LAB_0006294c;
    }
    else if (bVar1 < 0x5b) goto LAB_000629b6;
    bVar6 = 0x5e < bVar1;
    if (bVar1 != 0x5f) {
      bVar6 = 0x38 < bVar1;
    }
    if (bVar6 && (bVar1 != 0x5f && bVar1 != 0x39)) {
LAB_0006294c:
      std::operator+((char *)&local_58,(string *)0xa43ac);
      if (0x3fffffffU - local_54 < 0x1c) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("basic_string::append");
      }
      puVar2 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_58,0xa03d0);
      puVar5 = puVar2 + 2;
      if ((undefined4 *)*puVar2 == puVar5) {
        local_38 = *puVar5;
        uStack_34 = puVar2[3];
        uStack_30 = puVar2[4];
        uStack_2c = puVar2[5];
        local_40 = &local_38;
      }
      else {
        local_38 = puVar2[2];
        local_40 = (undefined4 *)*puVar2;
      }
      local_3c = puVar2[1];
      *puVar2 = puVar5;
      puVar2[1] = 0;
      *(undefined1 *)(puVar2 + 2) = 0;
      AddError(this,param_2,param_3,0,&local_40);
      if (local_40 != &local_38) {
        operator_delete(local_40);
      }
      if (local_58 != auStack_50) {
        operator_delete(local_58);
      }
      uVar4 = *(uint *)(param_1 + 4);
      goto LAB_000629b6;
    }
    uVar3 = uVar3 + 1;
    if (uVar4 <= uVar3) {
      return;
    }
  } while( true );
}
