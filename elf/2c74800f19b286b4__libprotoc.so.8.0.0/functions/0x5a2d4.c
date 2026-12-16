// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::compiler::java::GetBitFieldNameForBit_abi_cxx11_、std::__cxx11::string::_M_replace、operator_delete、strlen、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a2d4
// 地址：0x5a2d4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0005a2d4(int *param_1,uint *param_2,uint param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38;
  int local_34;
  undefined1 auStack_30 [16];

  google::protobuf::compiler::java::GetBitFieldNameForBit_abi_cxx11_((int)&local_38);
  uVar9 = param_2[1];
  puVar1 = (undefined4 *)std::__cxx11::string::_M_replace((uint)&local_38,0,(char *)0x0,*param_2);
  puVar10 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar10) {
    local_60 = *puVar10;
    uStack_5c = puVar1[3];
    uStack_58 = puVar1[4];
    uStack_54 = puVar1[5];
    local_68 = &local_60;
  }
  else {
    local_60 = puVar1[2];
    local_68 = (undefined4 *)*puVar1;
  }
  iVar3 = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar10;
  puVar1[1] = 0;
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  uVar6 = param_3 & 0x1f;
  if (-1 < (int)-param_3) {
    uVar6 = -(-param_3 & 0x1f);
  }
  __s = (&google::protobuf::compiler::java::bit_masks)[uVar6];
  pcVar4 = (char *)0xffffffff;
  local_50[0] = auStack_48;
  if (__s != (char *)0x0) {
    sVar2 = strlen(__s);
    pcVar4 = __s + sVar2;
  }
  std::__cxx11::string::_M_construct<char_const*>(local_50,__s,pcVar4,0,uVar9);
  local_38 = auStack_30;
  std::__cxx11::string::_M_construct<char*>(&local_38,local_68,iVar3 + (int)local_68,0);
  if (0x3fffffffU - local_34 < 4) {
    std::__throw_length_error("basic_string::append");
    if (local_38 != auStack_30) {
      operator_delete(local_38);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
    if (local_68 != &local_60) {
      operator_delete(local_68);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  std::__cxx11::string::_M_append((char *)&local_38,0x80108);
  puVar1 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_38,(uint)local_50[0]);
  *param_1 = (int)(param_1 + 2);
  piVar5 = puVar1 + 2;
  if ((int *)*puVar1 == piVar5) {
    iVar8 = puVar1[3];
    iVar7 = puVar1[4];
    iVar3 = puVar1[5];
    param_1[2] = *piVar5;
    param_1[3] = iVar8;
    param_1[4] = iVar7;
    param_1[5] = iVar3;
  }
  else {
    iVar3 = puVar1[2];
    *param_1 = (int)*puVar1;
    param_1[2] = iVar3;
  }
  iVar3 = puVar1[1];
  *puVar1 = piVar5;
  puVar1[1] = 0;
  param_1[1] = iVar3;
  *(undefined1 *)(puVar1 + 2) = 0;
  if (local_38 != auStack_30) {
    operator_delete(local_38);
  }
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_68 != &local_60) {
    operator_delete(local_68);
  }
  return param_1;
}
