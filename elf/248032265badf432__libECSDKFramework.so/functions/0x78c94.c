// 功能：Json::valueToString(long long)：把 64 位有符号整数按十进制转为 std::string，使用 __aeabi_uldivmod 逐位求余；对 INT64_MIN 做取绝对值与负号的特殊处理。
// 名称：valueToString[abi:cxx11]
// 地址：0x78c94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](long long) */

uint * Json::valueToString_abi_cxx11_(longlong param_1)

{
  uint *puVar1;
  char extraout_r2;
  char extraout_r2_00;
  char extraout_r2_01;
  int in_r2;
  int in_r3;
  uint __n;
  undefined4 uVar2;
  uint *__dest;
  char *pcVar3;
  char cVar4;
  longlong lVar5;
  uint local_40 [2];
  char acStack_37 [27];

  lVar5 = CONCAT44(in_r3,in_r2);
  puVar1 = (uint *)param_1;
  if (in_r3 == -0x80000000 && in_r2 == 0) {
    acStack_37[0x13] = 0;
    pcVar3 = acStack_37 + 0x13;
    while( true ) {
      uVar2 = (undefined4)((ulonglong)lVar5 >> 0x20);
      __aeabi_uldivmod((int)lVar5,uVar2,10,0);
      pcVar3[-1] = extraout_r2_01 + '0';
      lVar5 = __aeabi_uldivmod((int)lVar5,uVar2,10,0);
      if (pcVar3 + -1 == acStack_37) break;
      pcVar3 = pcVar3 + -1;
    }
    pcVar3[-2] = '-';
    *puVar1 = (uint)(puVar1 + 2);
joined_r0x00078dea:
    pcVar3 = pcVar3 + -2;
    if (pcVar3 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_logic_error("basic_string::_M_construct null not valid");
    }
    cVar4 = '-';
    local_40[0] = strlen(pcVar3);
    if (local_40[0] < 0x10) goto LAB_00078cfa;
LAB_00078d74:
    __n = local_40[0];
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_40);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_40[0];
  }
  else {
    if (in_r3 < 0) {
      acStack_37[0x13] = 0;
      lVar5 = CONCAT44(-in_r3 - (uint)(in_r2 != 0),-in_r2);
      pcVar3 = acStack_37 + 0x13;
      while( true ) {
        uVar2 = (undefined4)((ulonglong)lVar5 >> 0x20);
        __aeabi_uldivmod((int)lVar5,uVar2,10,0);
        pcVar3[-1] = extraout_r2_00 + '0';
        lVar5 = __aeabi_uldivmod((int)lVar5,uVar2,10,0);
        if (lVar5 == 0) break;
        pcVar3 = pcVar3 + -1;
      }
      pcVar3[-2] = '-';
      *puVar1 = (uint)(puVar1 + 2);
      goto joined_r0x00078dea;
    }
    pcVar3 = acStack_37 + 0x13;
    acStack_37[0x13] = 0;
    do {
      uVar2 = (undefined4)((ulonglong)lVar5 >> 0x20);
      __aeabi_uldivmod((int)lVar5,uVar2,10,0);
      cVar4 = extraout_r2 + '0';
      pcVar3 = pcVar3 + -1;
      *pcVar3 = cVar4;
      lVar5 = __aeabi_uldivmod((int)lVar5,uVar2,10,0);
    } while (lVar5 != 0);
    *puVar1 = (uint)(puVar1 + 2);
    local_40[0] = strlen(pcVar3);
    if (0xf < local_40[0]) goto LAB_00078d74;
LAB_00078cfa:
    __dest = puVar1 + 2;
    if (local_40[0] == 1) {
      *(char *)__dest = cVar4;
      goto LAB_00078d02;
    }
    __n = local_40[0];
    if (local_40[0] == 0) goto LAB_00078d02;
  }
  memcpy(__dest,pcVar3,__n);
  __dest = (uint *)*puVar1;
LAB_00078d02:
  puVar1[1] = local_40[0];
  *(undefined1 *)((int)__dest + local_40[0]) = 0;
  return puVar1;
}
