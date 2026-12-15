// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1a668
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0001a6ae */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string
   > > const&) */

vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::operator=
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,vector *param_1)

{
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar1;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  string *psVar6;
  string *psVar7;
  int iVar8;
  string *psVar9;

  if (param_1 != (vector *)this) {
    iVar8 = *(int *)(param_1 + 4);
    psVar6 = *(string **)this;
    uVar4 = iVar8 - *(int *)param_1;
    uVar3 = ((int)uVar4 >> 3) * -0x55555555;
    if ((uint)((*(int *)(this + 8) - (int)psVar6 >> 3) * -0x55555555) < uVar3) {
      pvVar1 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)0x0;
      pvVar2 = this;
      if (uVar3 != 0) {
        if (0x5555555 < uVar3) {
          std::__throw_bad_alloc();
        }
        pvVar1 = operator_new(uVar4);
        pvVar2 = pvVar1;
      }
      __uninitialized_copy<false>::
      __uninit_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*>
                (pvVar2,iVar8,pvVar1);
      _Destroy_aux<false>::__destroy<std::__cxx11::string*>(*(string **)this,*(string **)(this + 4))
      ;
      FUN_00018b22(*(undefined4 *)this);
      *(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)this = pvVar1;
      *(vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> **)(this + 8) =
           pvVar1 + uVar4;
    }
    else {
      uVar5 = (*(int *)(this + 4) - (int)psVar6 >> 3) * -0x55555555;
      if (uVar5 < uVar3) {
        while( true ) {
          if ((int)uVar5 < 1) break;
          std::__cxx11::string::_M_assign(psVar6);
          psVar6 = psVar6 + 0x18;
          uVar5 = uVar5 - 1;
        }
        psVar9 = *(string **)(this + 4);
        psVar7 = *(string **)(param_1 + 4);
        psVar6 = psVar9 + (*(int *)param_1 - *(int *)this);
        while( true ) {
          if (psVar7 == psVar6) break;
          std::__cxx11::string::string(psVar9,psVar6);
          psVar6 = psVar6 + 0x18;
          psVar9 = psVar9 + 0x18;
        }
      }
      else {
        uVar5 = uVar3;
        psVar9 = psVar6;
        while( true ) {
          if ((int)uVar5 < 1) break;
          std::__cxx11::string::_M_assign(psVar9);
          psVar9 = psVar9 + 0x18;
          uVar5 = uVar5 - 1;
        }
        psVar9 = *(string **)(this + 4);
        psVar6 = psVar6 + (uVar3 & ~((int)uVar3 >> 0x1f)) * 0x18;
        while( true ) {
          if (psVar9 == psVar6) break;
          psVar6 = psVar6 + 0x18;
          std::__cxx11::string::_M_dispose();
        }
      }
    }
    *(uint *)(this + 4) = uVar4 + *(int *)this;
  }
  return this;
}
