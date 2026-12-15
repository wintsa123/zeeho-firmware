// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__throw_logic_error、strlen、std::__cxx11::string::_M_create、std::__cxx11::string::_S_copy_chars，使用字符串 "basic_string::_M_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a154
// 地址：0x1a154
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

uint * FUN_0001a154(uint *param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 unaff_r6;
  char *pcVar4;
  undefined4 *unaff_r7;
  char *local_14;

  *param_1 = (uint)(param_1 + 2);
  local_14 = param_2;
  if (param_2 == (char *)0x0) {
    uVar2 = std::__throw_logic_error("basic_string::_M_construct null not valid");
    *unaff_r7 = uVar2;
    unaff_r7[1] = param_1;
    unaff_r7[2] = 0;
    unaff_r7[3] = unaff_r6;
    unaff_r7[4] = unaff_r7;
    FUN_0001a154(uVar2,"UntakeState");
                    /* WARNING: Could not recover jumptable at 0x0001a1b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(*(code *)0x1a1a5)(uVar2);
    return puVar3;
  }
  local_14 = (char *)strlen(param_2);
  pcVar4 = param_2 + (int)local_14;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,pcVar4);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return param_1;
}
