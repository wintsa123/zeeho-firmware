// 功能：构造 recursive_directory_iterator 对象。
// 名称：recursive_directory_iterator
// 地址：0x41d1bc08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d1be92) */
/* WARNING: Removing unreachable block (ram,0x41d1be9a) */
/* std::filesystem::__cxx11::recursive_directory_iterator::recursive_directory_iterator(std::filesystem::__cxx11::path
   const&, std::filesystem::directory_options, std::error_code*) */

recursive_directory_iterator * __thiscall
std::filesystem::__cxx11::recursive_directory_iterator::recursive_directory_iterator
          (recursive_directory_iterator *this,undefined4 *param_1,int param_3,int *param_4)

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
  undefined4 *__dest;
  undefined1 *__src;
  undefined1 *__n;
  allocator aaStack_4c [4];
  DIR *local_48;
  undefined4 local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  __name = (char *)*param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  pDVar2 = opendir(__name);
  if (pDVar2 == (DIR *)0x0) {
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
    std::__cxx11::string::string<std::allocator<char>>
              ((string *)local_40,"recursive directory iterator cannot open directory",aaStack_4c);
    local_44 = _V2::generic_category();
    local_48 = pDVar2;
    filesystem_error::filesystem_error(pfVar7,(string *)local_40,param_1,pDVar2,local_44);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_throw(pfVar7,&filesystem_error::typeinfo,filesystem_error::~filesystem_error);
  }
  if (param_4 != (int *)0x0) {
    iVar3 = _V2::system_category();
    *param_4 = 0;
    param_4[1] = iVar3;
  }
  piVar4 = operator_new(0x38);
  piVar4[1] = 1;
  piVar4[2] = 1;
  *piVar4 = (int)&PTR___Sp_counted_ptr_inplace_41d66f88;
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
  local_48 = pDVar2;
  pvVar5 = operator_new(0x20);
  piVar4[3] = (int)pvVar5;
  uVar9 = piVar4[4] - 1U >> 1;
  pvVar8 = (void *)((int)pvVar5 + uVar9 * 4);
  puVar6 = operator_new(0x200);
  __src = (undefined1 *)*param_1;
  __n = (undefined1 *)param_1[1];
  piVar4[6] = (int)puVar6;
  piVar4[10] = (int)puVar6;
  *(char *)(piVar4 + 0xd) = (char)param_3;
  *(undefined4 **)((int)pvVar5 + uVar9 * 4) = puVar6;
  __dest = puVar6 + 3;
  piVar4[5] = (int)puVar6;
  piVar4[9] = (int)puVar6;
  piVar4[8] = (int)pvVar8;
  piVar4[0xc] = (int)pvVar8;
  *puVar6 = local_48;
  piVar4[7] = (int)(puVar6 + 0x80);
  piVar4[0xb] = (int)(puVar6 + 0x80);
  puVar6[1] = __dest;
  *(undefined1 *)((int)piVar4 + 0x35) = 1;
  if (__src == (undefined1 *)0x0 && __n != (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_40[0] = __n;
  if (__n < (undefined1 *)0x10) {
    if (__n == (undefined1 *)0x1) {
      *(undefined1 *)(puVar6 + 3) = *__src;
      goto LAB_41d1bd06;
    }
    if (__n == (undefined1 *)0x0) goto LAB_41d1bd06;
  }
  else {
    __dest = (undefined4 *)
             std::__cxx11::string::_M_create((string *)(puVar6 + 1),(uint *)local_40,0);
    puVar6[1] = __dest;
    puVar6[3] = local_40[0];
  }
  memcpy(__dest,__src,(size_t)__n);
  __dest = (undefined4 *)puVar6[1];
LAB_41d1bd06:
  puVar6[2] = local_40[0];
  *(undefined1 *)((int)__dest + (int)local_40[0]) = 0;
  path::_List::_List((_List *)(puVar6 + 7),(_List *)(param_1 + 6));
  puVar6[8] = puVar6 + 10;
  puVar6[9] = 0;
  *(undefined1 *)(puVar6 + 10) = 0;
  path::_List::_List((_List *)(puVar6 + 0xe));
  this_00 = (_Dir *)piVar4[9];
  p_Var10 = (_Dir *)piVar4[10];
  *(undefined1 *)(puVar6 + 0xf) = 0;
  piVar4[9] = (int)(this_00 + 0x40);
  if (p_Var10 == this_00 + 0x40) {
    this_00 = (_Dir *)(*(int *)(piVar4[0xc] + -4) + 0x1c0);
  }
  if (param_4 == (int *)0x0) {
    local_48 = (DIR *)0x0;
    local_44 = _V2::system_category();
    iVar3 = _Dir::advance(this_00,false,(error_code *)&local_48);
    if (local_48 != (DIR *)0x0) {
      pfVar7 = (filesystem_error *)__cxa_allocate_exception(0x18);
      std::__cxx11::string::string<std::allocator<char>>
                ((string *)local_40,"directory iterator cannot advance",aaStack_4c);
      filesystem_error::filesystem_error(pfVar7,(string *)local_40,local_48,local_44);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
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
