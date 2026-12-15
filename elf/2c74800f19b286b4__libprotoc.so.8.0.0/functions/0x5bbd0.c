// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::_M_construct<char_const*>、google::protobuf::StringReplace、std::__cxx11::string::_M_replace、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005bbd0
// 地址：0x5bbd0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005bbd0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  string *psVar5;
  int iVar6;
  undefined1 *local_68 [2];
  undefined1 auStack_60 [16];
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  psVar5 = *(string **)(param_2 + 4);
  local_68[0] = auStack_60;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_68,".","",0);
  local_50[0] = auStack_48;
  std::__cxx11::string::_M_construct<char_const*>(local_50,"_","",0);
  google::protobuf::StringReplace((string *)local_38,psVar5,(string *)local_68,SUB41(local_50,0));
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_38,0,(char *)0x0,0x81764);
  *param_1 = (int)(param_1 + 2);
  piVar4 = puVar1 + 2;
  if ((int *)*puVar1 == piVar4) {
    iVar6 = puVar1[3];
    iVar2 = puVar1[4];
    iVar3 = puVar1[5];
    param_1[2] = *piVar4;
    param_1[3] = iVar6;
    param_1[4] = iVar2;
    param_1[5] = iVar3;
  }
  else {
    iVar2 = puVar1[2];
    *param_1 = (int)*puVar1;
    param_1[2] = iVar2;
  }
  iVar2 = puVar1[1];
  *puVar1 = piVar4;
  puVar1[1] = 0;
  param_1[1] = iVar2;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68[0] != auStack_60) {
    operator_delete(local_68[0]);
  }
  return param_1;
}
