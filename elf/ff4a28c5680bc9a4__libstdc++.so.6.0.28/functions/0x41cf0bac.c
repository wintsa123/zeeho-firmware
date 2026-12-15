// 功能：实现 do_transform：转换、编码或序列化数据；调用 block、std::string::_S_construct<char_const*>、operator_new__、_M_transform、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：do_transform
// 地址：0x41cf0bac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cf0cd2) */
/* std::collate<char>::do_transform(char const*, char const*) const */

char * std::collate<char>::do_transform(char *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  size_t sVar5;
  int in_r2;
  int *piVar6;
  int in_r3;
  int iVar7;
  int iVar8;
  uint uVar9;
  char *__s;
  int iVar10;

  param_1[0] = ' ';
  param_1[1] = -0x51;
  param_1[2] = -0x2a;
  param_1[3] = 'A';
  pcVar2 = std::string::_S_construct<char_const*>();
  iVar7 = *(int *)(pcVar2 + -0xc);
  uVar9 = (in_r3 - in_r2) * 2;
  pcVar3 = operator_new__(uVar9);
  __s = pcVar2;
  while( true ) {
    uVar4 = _M_transform((collate<char> *)param_2,pcVar3,__s,uVar9);
    if (uVar9 <= uVar4) {
      uVar9 = uVar4 + 1;
      operator_delete__(pcVar3);
      pcVar3 = operator_new__(uVar9);
      uVar4 = _M_transform((collate<char> *)param_2,pcVar3,__s,uVar9);
    }
    std::string::append((string *)param_1,pcVar3,uVar4);
    sVar5 = strlen(__s);
    if (pcVar2 + iVar7 == __s + sVar5) break;
    iVar8 = *(int *)param_1;
    __s = __s + sVar5 + 1;
    iVar10 = *(int *)(iVar8 + -0xc);
    uVar4 = iVar10 + 1;
    if ((*(uint *)(iVar8 + -8) < uVar4) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar8 + -4))) {
      std::string::reserve((string *)param_1,uVar4);
    }
    *(undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = 0;
    iVar8 = *(int *)param_1;
    if ((undefined1 *)(iVar8 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
      *(undefined4 *)(iVar8 + -4) = 0;
      *(uint *)(iVar8 + -0xc) = uVar4;
      ((undefined1 *)(iVar8 + -0xc))[iVar10 + 0xd] = 0;
    }
  }
  operator_delete__(pcVar3);
  if ((allocator *)(pcVar2 + -0xc) != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
    DataMemoryBarrier(0x1b);
    piVar6 = (int *)(pcVar2 + -4);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(pcVar2 + -0xc));
    }
  }
  return param_1;
}
