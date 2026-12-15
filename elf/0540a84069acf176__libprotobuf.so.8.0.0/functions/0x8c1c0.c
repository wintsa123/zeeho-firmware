// 功能：实现 PrintFieldValue：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintFieldValue、SimpleItoa_abi_cxx11_、TextGenerator::Print、SimpleDtoa_abi_cxx11_、SimpleFtoa_abi_cxx11_，使用字符串 "false"，并访问全局量 LAB_0008c218，按多分支选择处理路径。
// 名称：PrintFieldValue
// 地址：0x8c1c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintFieldValue(google::protobuf::Message const&,
   google::protobuf::Reflection const*, google::protobuf::FieldDescriptor const*, int,
   google::protobuf::TextFormat::Printer::TextGenerator&) const */

void __thiscall
google::protobuf::TextFormat::Printer::PrintFieldValue
          (Printer *this,Message *param_1,Reflection *param_2,FieldDescriptor *param_3,int param_4,
          TextGenerator *param_5)

{
  Message *pMVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  string *psVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  char *pcVar7;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  code *pcVar8;
  float fVar9;
  double dVar10;
  char *local_48;
  undefined4 uStack_44;
  char local_40 [16];
  char *local_30;
  int local_2c;
  char acStack_28 [20];

  switch(*(undefined4 *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4)) {
  case 1:
    if (*(int *)(param_3 + 0x1c) == 3) {
      iVar3 = (**(code **)(*(int *)param_2 + 0x8c))(param_2,param_1,param_3,param_4);
    }
    else {
      iVar3 = (**(code **)(*(int *)param_2 + 0x34))(param_2,param_1,param_3);
    }
    SimpleItoa_abi_cxx11_((protobuf *)&local_30,iVar3);
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 2:
    if (*(int *)(param_3 + 0x1c) == 3) {
      (**(code **)(*(int *)param_2 + 0x90))(param_2,param_1,param_3,param_4);
      uVar6 = extraout_r1_02;
    }
    else {
      (**(code **)(*(int *)param_2 + 0x38))(param_2,param_1,param_3);
      uVar6 = extraout_r1;
    }
    SimpleItoa_abi_cxx11_(CONCAT44(uVar6,&local_30));
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 3:
    if (*(int *)(param_3 + 0x1c) == 3) {
      uVar2 = (**(code **)(*(int *)param_2 + 0x94))(param_2,param_1,param_3,param_4);
    }
    else {
      uVar2 = (**(code **)(*(int *)param_2 + 0x3c))(param_2,param_1,param_3);
    }
    SimpleItoa_abi_cxx11_((protobuf *)&local_30,uVar2);
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 4:
    if (*(int *)(param_3 + 0x1c) == 3) {
      (**(code **)(*(int *)param_2 + 0x98))(param_2,param_1,param_3,param_4);
      uVar6 = extraout_r1_01;
    }
    else {
      (**(code **)(*(int *)param_2 + 0x40))(param_2,param_1,param_3);
      uVar6 = extraout_r1_00;
    }
    SimpleItoa_abi_cxx11_(CONCAT44(uVar6,&local_30));
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 5:
    if (*(int *)(param_3 + 0x1c) == 3) {
      dVar10 = (double)(**(code **)(*(int *)param_2 + 0xa0))(param_2,param_1,param_3,param_4);
    }
    else {
      dVar10 = (double)(**(code **)(*(int *)param_2 + 0x48))(param_2,param_1,param_3);
    }
    SimpleDtoa_abi_cxx11_(dVar10);
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 6:
    if (*(int *)(param_3 + 0x1c) == 3) {
      fVar9 = (float)(**(code **)(*(int *)param_2 + 0x9c))(param_2,param_1,param_3,param_4);
    }
    else {
      fVar9 = (float)(**(code **)(*(int *)param_2 + 0x44))(param_2,param_1,param_3);
    }
    SimpleFtoa_abi_cxx11_((protobuf *)&local_30,fVar9);
    TextGenerator::Print(param_5,local_30,local_2c);
    break;
  case 7:
    if (*(int *)(param_3 + 0x1c) == 3) {
      iVar3 = (**(code **)(*(int *)param_2 + 0xa4))(param_2,param_1,param_3,param_4);
      if (iVar3 == 0) {
        iVar3 = 5;
        pcVar7 = "false";
      }
      else {
        iVar3 = 4;
        pcVar7 = "true";
      }
    }
    else {
      iVar3 = (**(code **)(*(int *)param_2 + 0x4c))(param_2,param_1,param_3);
      if (iVar3 == 0) {
        iVar3 = 5;
        pcVar7 = "false";
      }
      else {
        iVar3 = 4;
        pcVar7 = "true";
      }
    }
    TextGenerator::Print(param_5,pcVar7,iVar3);
    return;
  case 8:
    if (*(int *)(param_3 + 0x1c) == 3) {
      puVar4 = (undefined4 *)(**(code **)(*(int *)param_2 + 0xac))(param_2,param_1,param_3,param_4);
      puVar4 = (undefined4 *)*puVar4;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*(int *)param_2 + 0x54))(param_2,param_1,param_3);
      puVar4 = (undefined4 *)*puVar4;
    }
    TextGenerator::Print(param_5,(char *)*puVar4,puVar4[1]);
    return;
  case 9:
    local_40[0] = '\0';
    uStack_44 = 0;
    local_48 = local_40;
    if (*(int *)(param_3 + 0x1c) == 3) {
      psVar5 = (string *)
               (**(code **)(*(int *)param_2 + 0xb4))(param_2,param_1,param_3,param_4,&local_48);
    }
    else {
      psVar5 = (string *)(**(code **)(*(int *)param_2 + 0x5c))();
    }
    TextGenerator::Print(param_5,"\"",1);
    if (this[6] == (Printer)0x0) {
      CEscape((protobuf *)&local_30,psVar5);
      TextGenerator::Print(param_5,local_30,local_2c);
    }
    else {
      strings::Utf8SafeCEscape((strings *)&local_30,psVar5);
      TextGenerator::Print(param_5,local_30,local_2c);
    }
    if (local_30 != acStack_28) {
      operator_delete(local_30);
    }
    TextGenerator::Print(param_5,"\"",1);
    local_30 = local_48;
    if (local_48 == local_40) {
      return;
    }
    goto LAB_0008c218;
  case 10:
    if (*(int *)(param_3 + 0x1c) == 3) {
      pcVar8 = *(code **)(*(int *)param_2 + 0xb0);
    }
    else {
      param_4 = 0;
      pcVar8 = *(code **)(*(int *)param_2 + 0x58);
    }
    pMVar1 = (Message *)(*pcVar8)(param_2,param_1,param_3,param_4);
    Print(this,pMVar1,param_5);
  default:
    goto switchD_0008c1e0_default;
  }
  if (local_30 != acStack_28) {
LAB_0008c218:
    operator_delete(local_30);
  }
switchD_0008c1e0_default:
  return;
}
