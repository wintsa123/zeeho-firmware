// 功能：实现 assign：设置、写入或发送数据；调用 std::string::assign、__throw_length_error、_M_replace_safe、DataMemoryBarrier、memmove，使用字符串 "basic_string::assign"，并访问全局量 LAB_41ccc9b0，根据条件分支处理。
// 名称：assign
// 地址：0x41ccc988
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::assign(char const*, unsigned int) */

string * __thiscall std::string::assign(string *this,char *param_1,uint param_2)

{
  char *pcVar1;
  string *psVar2;
  uint uVar3;

  pcVar1 = *(char **)this;
  uVar3 = *(uint *)(pcVar1 + -0xc);
  if (0x3ffffffc < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::assign");
  }
  if ((param_1 < pcVar1) || (pcVar1 + uVar3 < param_1)) {
LAB_41ccc9b0:
    psVar2 = (string *)_M_replace_safe(this,0,uVar3,param_1,param_2);
    return psVar2;
  }
  DataMemoryBarrier(0x1b);
  if (0 < *(int *)(pcVar1 + -4)) {
    uVar3 = *(uint *)(*(int *)this + -0xc);
    goto LAB_41ccc9b0;
  }
  pcVar1 = *(char **)this;
  if ((uint)((int)param_1 - (int)pcVar1) < param_2) {
    if (param_1 == pcVar1) goto LAB_41ccc9f2;
    if (param_2 != 1) {
      memmove(pcVar1,param_1,param_2);
      pcVar1 = *(char **)this;
      goto LAB_41ccc9f2;
    }
  }
  else if (param_2 != 1) {
    if (param_2 != 0) {
      memcpy(pcVar1,param_1,param_2);
      pcVar1 = *(char **)this;
    }
    goto LAB_41ccc9f2;
  }
  *pcVar1 = *param_1;
  pcVar1 = *(char **)this;
LAB_41ccc9f2:
  if (pcVar1 == _Rep::_S_empty_rep_storage + 0xc) {
    return this;
  }
  *(uint *)(pcVar1 + -0xc) = param_2;
  pcVar1[-0xffffffff00000004] = '\0';
  pcVar1[-0xffffffff00000003] = '\0';
  pcVar1[-0xffffffff00000002] = '\0';
  pcVar1[-0xffffffff00000001] = '\0';
  pcVar1[param_2] = '\0';
  return this;
}
