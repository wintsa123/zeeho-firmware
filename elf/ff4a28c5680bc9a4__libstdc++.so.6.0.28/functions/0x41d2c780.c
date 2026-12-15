// 功能：构造 recursive_directory_iterator 对象。
// 名称：recursive_directory_iterator
// 地址：0x41d2c780
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d2c9a6) */
/* WARNING: Removing unreachable block (ram,0x41d2c9ae) */
/* std::filesystem::recursive_directory_iterator::recursive_directory_iterator(std::filesystem::path
   const&, std::filesystem::directory_options, std::error_code*) */

recursive_directory_iterator * __thiscall
std::filesystem::recursive_directory_iterator::recursive_directory_iterator
          (recursive_directory_iterator *this,string *param_1,int param_3,int *param_4)

{
  bool bVar1;
  char *__name;
  DIR *pDVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  _Dir *this_00;
  filesystem_error *pfVar7;
  void *pvVar8;
  uint uVar9;
  _Dir *p_Var10;
  int *piVar11;
  undefined1 auStack_3c [4];
  allocator aaStack_38 [4];
  int local_34;
  DIR *local_30;
  undefined4 local_2c;

  __name = *(char **)param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  pDVar2 = opendir(__name);
  if (pDVar2 != (DIR *)0x0) {
    if (param_4 != (int *)0x0) {
      iVar3 = _V2::system_category();
      *param_4 = 0;
      param_4[1] = iVar3;
    }
    piVar4 = operator_new(0x38);
    piVar4[1] = 1;
    piVar4[2] = 1;
    *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_41d670d4;
    piVar4[4] = 8;
    piVar4[3] = 0;
    piVar4[5] = 0;
    piVar4[6] = 0;
    piVar4[7] = 0;
    piVar4[8] = 0;
    piVar4[9] = 0;
    piVar4[10] = 0;
    piVar4[0xb] = 0;
    piVar4[0xc] = 0;
    local_30 = pDVar2;
    pvVar5 = operator_new(0x20);
    piVar4[3] = (int)pvVar5;
    uVar9 = piVar4[4] - 1U >> 1;
    pvVar8 = (void *)((int)pvVar5 + uVar9 * 4);
    puVar6 = operator_new(0x1f8);
    piVar4[6] = (int)puVar6;
    piVar4[8] = (int)pvVar8;
    *puVar6 = local_30;
    piVar4[0xc] = (int)pvVar8;
    *(undefined1 *)((int)piVar4 + 0x35) = 1;
    piVar4[10] = (int)puVar6;
    piVar4[5] = (int)puVar6;
    piVar4[9] = (int)puVar6;
    *(char *)(piVar4 + 0xd) = (char)param_3;
    piVar4[7] = (int)(puVar6 + 0x7e);
    piVar4[0xb] = (int)(puVar6 + 0x7e);
    *(undefined4 **)((int)pvVar5 + uVar9 * 4) = puVar6;
    std::string::string((string *)(puVar6 + 1),param_1);
    path::_List::_List((_List *)(puVar6 + 2),(_List *)(param_1 + 4));
    puVar6[3] = 0x41d6af20;
    path::_List::_List((_List *)(puVar6 + 4));
    this_00 = (_Dir *)piVar4[9];
    p_Var10 = (_Dir *)piVar4[10];
    *(undefined1 *)(puVar6 + 5) = 0;
    piVar4[9] = (int)(this_00 + 0x18);
    if (this_00 + 0x18 == p_Var10) {
      this_00 = (_Dir *)(*(int *)(piVar4[0xc] + -4) + 0x1e0);
    }
    if (param_4 == (int *)0x0) {
      local_30 = (DIR *)0x0;
      local_2c = _V2::system_category();
      iVar3 = _Dir::advance(this_00,false,(error_code *)&local_30);
      if (local_30 != (DIR *)0x0) {
        pfVar7 = (filesystem_error *)__cxa_allocate_exception(0x18);
        std::string::string((string *)&local_34,"directory iterator cannot advance",aaStack_38);
        filesystem_error::filesystem_error(pfVar7,(string *)&local_34,local_30,local_2c);
        if ((undefined1 *)(local_34 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
          FUN_41c9a05c((undefined1 *)(local_34 + -0xc),auStack_3c);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(pfVar7,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
      }
    }
    else {
      iVar3 = _Dir::advance(this_00,false,(error_code *)param_4);
    }
    piVar11 = piVar4;
    if (iVar3 != 0) {
      piVar11 = *(int **)(this + 4);
      *(int **)this = piVar4 + 3;
      *(int **)(this + 4) = piVar4;
      if (piVar11 == (int *)0x0) {
        return this;
      }
    }
    piVar4 = piVar11 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*piVar11 + 8))(piVar11);
      piVar4 = piVar11 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar11 + 0xc))(piVar11);
      }
    }
    return this;
  }
  piVar4 = __errno_location();
  pDVar2 = (DIR *)*piVar4;
  if ((pDVar2 == (DIR *)0xd) && (param_3 << 0x1e < 0)) {
    if (param_4 == (int *)0x0) {
      return this;
    }
    iVar3 = _V2::system_category();
    *param_4 = 0;
    param_4[1] = iVar3;
    return this;
  }
  if (param_4 != (int *)0x0) {
    iVar3 = _V2::generic_category();
    *param_4 = (int)pDVar2;
    param_4[1] = iVar3;
    return this;
  }
  pfVar7 = (filesystem_error *)__cxa_allocate_exception(0x18);
  std::string::string((string *)&local_34,"recursive directory iterator cannot open directory",
                      aaStack_38);
  local_2c = _V2::generic_category();
  local_30 = pDVar2;
  filesystem_error::filesystem_error(pfVar7,(string *)&local_34,param_1,pDVar2,local_2c);
  if ((undefined1 *)(local_34 + -0xc) != std::string::_Rep::_S_empty_rep_storage) {
    FUN_41c9a05c((undefined1 *)(local_34 + -0xc),&local_30);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(pfVar7,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
}
