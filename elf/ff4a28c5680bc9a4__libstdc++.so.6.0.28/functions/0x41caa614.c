// 功能：locale：比较两个值是否相等。
// 名称：operator==
// 地址：0x41caa614
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::TEMPNAMEPLACEHOLDERVALUE(std::locale const&) const */

bool __thiscall std::locale::operator==(locale *this,locale *param_1)

{
  char *__s1;
  int iVar1;
  char *__s2;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *local_48;
  size_t local_44;
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  size_t sStack_2c;
  undefined1 auStack_28 [20];

  if (*(int *)this == *(int *)param_1) {
    return true;
  }
  puVar3 = *(undefined4 **)(*(int *)this + 0x10);
  __s1 = (char *)*puVar3;
  if (__s1 != (char *)0x0) {
    puVar4 = *(undefined4 **)(*(int *)param_1 + 0x10);
    __s2 = (char *)*puVar4;
    if ((__s2 != (char *)0x0) && (iVar1 = strcmp(__s1,__s2), iVar1 == 0)) {
      if ((puVar3[1] == 0) && (puVar4[1] == 0)) {
        return true;
      }
      name_abi_cxx11_();
      name_abi_cxx11_();
      if (local_44 == sStack_2c) {
        bVar2 = true;
        if (local_44 != 0) {
          iVar1 = memcmp(local_48,local_30,local_44);
          bVar2 = iVar1 == 0;
        }
      }
      else {
        bVar2 = false;
      }
      if (local_30 != auStack_28) {
        operator_delete(local_30);
      }
      if (local_48 == auStack_40) {
        return bVar2;
      }
      operator_delete(local_48);
      return bVar2;
    }
  }
  return false;
}
