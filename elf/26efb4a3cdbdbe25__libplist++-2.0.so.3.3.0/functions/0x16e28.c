// 功能：实现 Find：查询、读取或获取所需数据；调用 PList::Dictionary::Find、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：Find
// 地址：0x16e28
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Dictionary::Find(std::__cxx11::string const&) const */

Dictionary * __thiscall PList::Dictionary::Find(Dictionary *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  Dictionary *pDVar3;
  Dictionary *pDVar4;
  Dictionary *pDVar5;
  Dictionary *pDVar6;
  uint uVar7;
  uint uVar8;
  void *__s2;

  pDVar5 = this + 0x10;
  if (*(Dictionary **)(this + 0x14) == (Dictionary *)0x0) {
    return pDVar5;
  }
  uVar7 = *(uint *)(param_1 + 4);
  __s2 = *(void **)param_1;
  pDVar3 = *(Dictionary **)(this + 0x14);
  pDVar6 = pDVar5;
  do {
    uVar8 = *(uint *)(pDVar3 + 0x14);
    uVar2 = uVar8;
    if (uVar7 <= uVar8) {
      uVar2 = uVar7;
    }
    if ((uVar2 == 0) || (iVar1 = memcmp(*(void **)(pDVar3 + 0x10),__s2,uVar2), iVar1 == 0)) {
      iVar1 = uVar8 - uVar7;
    }
    if (iVar1 < 0) {
      pDVar4 = *(Dictionary **)(pDVar3 + 0xc);
    }
    else {
      pDVar4 = *(Dictionary **)(pDVar3 + 8);
      pDVar6 = pDVar3;
    }
    pDVar3 = pDVar4;
  } while (pDVar4 != (Dictionary *)0x0);
  if (pDVar5 != pDVar6) {
    uVar8 = *(uint *)(pDVar6 + 0x14);
    uVar2 = uVar7;
    if (uVar8 <= uVar7) {
      uVar2 = uVar8;
    }
    if ((uVar2 == 0) || (iVar1 = memcmp(__s2,*(void **)(pDVar6 + 0x10),uVar2), iVar1 == 0)) {
      iVar1 = uVar7 - uVar8;
    }
    pDVar6 = (Dictionary *)((uint)pDVar6 & ~(iVar1 >> 0x20));
    if (iVar1 < 0) {
      pDVar6 = pDVar5;
    }
  }
  return pDVar6;
}
