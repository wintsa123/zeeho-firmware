// 功能：实现 _M_replace_categories：处理相关业务逻辑；调用 std::locale::_Impl::_M_replace_categories、strlen、operator_new__、memcpy、_M_replace_category，操作全局量 PTR_typeinfo_41d63b5c，根据条件分支处理，包含循环遍历。
// 名称：_M_replace_categories
// 地址：0x41cacc64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::_Impl::_M_replace_categories(std::locale::_Impl const*, int) */

void __thiscall std::locale::_Impl::_M_replace_categories(_Impl *this,_Impl *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  uint uVar12;

  puVar11 = *(undefined4 **)(this + 0x10);
  pcVar2 = (char *)*puVar11;
  if (pcVar2 != (char *)0x0) {
    if (**(int **)(param_1 + 0x10) != 0) {
      if (puVar11[1] == 0) {
        sVar3 = strlen(pcVar2);
        iVar9 = 4;
        while( true ) {
          pvVar4 = operator_new__(sVar3 + 1);
          puVar8 = *(undefined4 **)(this + 0x10);
          *(void **)((int)puVar11 + iVar9) = pvVar4;
          puVar11 = (undefined4 *)((int)puVar8 + iVar9);
          iVar9 = iVar9 + 4;
          memcpy((void *)*puVar11,(void *)*puVar8,sVar3 + 1);
          if (iVar9 == 0x30) break;
          puVar11 = *(undefined4 **)(this + 0x10);
        }
      }
      iVar9 = 0;
      uVar12 = 1;
      do {
        while ((param_2 & uVar12) == 0) {
          iVar9 = iVar9 + 1;
          uVar12 = uVar12 << 1;
          if (iVar9 == 0xc) {
            return;
          }
        }
        _M_replace_category(this,param_1,*(id ***)(_S_facet_categories + iVar9 * 4));
        iVar7 = iVar9;
        if (iVar9 - 2U < 2) {
          iVar7 = 5 - iVar9;
        }
        pcVar2 = (char *)(*(undefined4 **)(param_1 + 0x10))[iVar7];
        if (pcVar2 == (char *)0x0) {
          pcVar2 = (char *)**(undefined4 **)(param_1 + 0x10);
        }
        sVar3 = strlen(pcVar2);
        pvVar4 = operator_new__(sVar3 + 1);
        memcpy(pvVar4,pcVar2,sVar3 + 1);
        iVar6 = *(int *)(this + 0x10);
        pvVar5 = *(void **)(iVar6 + iVar7 * 4);
        if (pvVar5 != (void *)0x0) {
          operator_delete__(pvVar5);
          iVar6 = *(int *)(this + 0x10);
        }
        iVar9 = iVar9 + 1;
        uVar12 = uVar12 << 1;
        *(void **)(iVar6 + iVar7 * 4) = pvVar4;
      } while (iVar9 != 0xc);
      return;
    }
    operator_delete__(pcVar2);
    **(undefined4 **)(this + 0x10) = 0;
  }
  uVar12 = 1;
  puVar10 = _S_facet_categories;
  do {
    uVar1 = param_2 & uVar12;
    uVar12 = uVar12 << 1;
    if (uVar1 != 0) {
      _M_replace_category(this,param_1,*(id ***)puVar10);
    }
    puVar10 = (undefined1 *)((int)puVar10 + 4);
  } while ((undefined **)puVar10 != &PTR_typeinfo_41d63b5c);
  return;
}
