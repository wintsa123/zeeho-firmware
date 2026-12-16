// 功能：string：在末尾追加内容。
// 名称：append
// 地址：0x288e04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::string::append(char const*, unsigned int) */

string * __thiscall std::string::append(string *this,char *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  uint uVar5;

  if (param_2 == 0) {
    return this;
  }
  pcVar4 = *(char **)this;
  if (0x3ffffffcU - *(int *)(pcVar4 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  uVar5 = *(int *)(pcVar4 + -0xc) + param_2;
  if (uVar5 <= *(uint *)(pcVar4 + -8)) {
    piVar1 = (int *)(pcVar4 + -4);
    DataMemoryBarrier(0x1b);
    pcVar4 = *(char **)this;
    if (*piVar1 < 1) goto LAB_00288e4c;
  }
  if ((param_1 < pcVar4) || (pcVar4 + *(int *)(pcVar4 + -0xc) < param_1)) {
    reserve(this,uVar5);
    pcVar4 = *(char **)this;
  }
  else {
    iVar2 = (int)param_1 - (int)pcVar4;
    reserve(this,uVar5);
    pcVar4 = *(char **)this;
    param_1 = pcVar4 + iVar2;
  }
LAB_00288e4c:
  if (param_2 == 1) {
    pcVar4[*(int *)(pcVar4 + -0xc)] = *param_1;
  }
  else {
    memcpy(pcVar4 + *(int *)(pcVar4 + -0xc),param_1,param_2);
  }
  iVar2 = *(int *)this;
  uVar3 = 0x88;
  if (iVar2 != 0x375b94) {
    uVar3 = 0;
    *(uint *)(iVar2 + -0xc) = uVar5;
    *(undefined4 *)(iVar2 + -4) = 0;
  }
  if (iVar2 != 0x375b94) {
    *(undefined1 *)(iVar2 + uVar5) = uVar3;
  }
  return this;
}
