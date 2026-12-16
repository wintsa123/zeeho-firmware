// 功能：Json::valueToString(unsigned long long)：把 64 位无符号整数按十进制转为 std::string，循环除以 10 取余生成数字后构造字符串。
// 名称：valueToString[abi:cxx11]
// 地址：0x78e00
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::valueToString[abi:cxx11](unsigned long long) */

uint * Json::valueToString_abi_cxx11_(ulonglong param_1)

{
  uint *puVar1;
  size_t __n;
  char extraout_r2;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined4 uVar2;
  uint *__dest;
  char *__s;
  longlong lVar3;
  uint local_38 [6];
  char local_1d [5];

  lVar3 = CONCAT44(in_r3,in_r2);
  puVar1 = (uint *)param_1;
  __s = local_1d + 1;
  local_1d[1] = 0;
  do {
    uVar2 = (undefined4)((ulonglong)lVar3 >> 0x20);
    __aeabi_uldivmod((int)lVar3,uVar2,10,0);
    __s = __s + -1;
    *__s = extraout_r2 + '0';
    lVar3 = __aeabi_uldivmod((int)lVar3,uVar2,10,0);
  } while (lVar3 != 0);
  __dest = puVar1 + 2;
  *puVar1 = (uint)__dest;
  __n = strlen(__s);
  local_38[0] = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(char *)(puVar1 + 2) = extraout_r2 + '0';
      goto LAB_00078e5e;
    }
    if (__n == 0) goto LAB_00078e5e;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(puVar1,(uint)local_38);
    *puVar1 = (uint)__dest;
    puVar1[2] = local_38[0];
  }
  memcpy(__dest,__s,__n);
  __dest = (uint *)*puVar1;
LAB_00078e5e:
  puVar1[1] = local_38[0];
  *(undefined1 *)((int)__dest + local_38[0]) = 0;
  return puVar1;
}
