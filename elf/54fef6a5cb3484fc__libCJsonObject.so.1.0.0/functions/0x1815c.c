// 功能：实现 ReplaceAdd：设置、写入或发送数据；调用 neb::CJsonObject::ReplaceAdd、Replace、FUN_00014c80、std::__cxx11::string::_M_replace、FUN_000149b4，使用字符串 "basic_string::append"，并访问全局量 LAB_00017f10，根据条件分支处理。
// 名称：ReplaceAdd
// 地址：0x1815c
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::ReplaceAdd(std::__cxx11::string const&, neb::CJsonObject const&) */

int __thiscall neb::CJsonObject::ReplaceAdd(CJsonObject *this,string *param_1,CJsonObject *param_2)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  undefined4 *puVar3;
  undefined4 ******ppppppuVar4;
  undefined4 *******pppppppuVar5;
  int iVar6;
  int iVar7;
  undefined4 ******ppppppuVar8;
  int *piVar9;
  undefined4 *******pppppppuStack_50;
  undefined4 *******pppppppuStack_4c;
  undefined4 *******apppppppuStack_48 [4];
  undefined4 *******pppppppuStack_38;
  size_t sStack_34;
  undefined4 ******ppppppuStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iVar6 = Replace((string *)this,(CJsonObject *)param_1);
  if (iVar6 != 0) {
    return iVar6;
  }
  piVar9 = *(int **)(this + 4);
  iVar6 = *piVar9;
  if ((iVar6 == 0) && (iVar6 = piVar9[1], iVar6 == 0)) {
    iVar6 = FUN_00014c80(this,param_1,param_2);
    *piVar9 = iVar6;
    piVar9 = *(int **)(this + 4);
    iVar6 = *piVar9;
    piVar9[2] = iVar6;
    if (iVar6 == 0) {
      std::__cxx11::string::_M_replace((uint)(piVar9 + 3),0,(char *)piVar9[4],0x19508);
      return 0;
    }
  }
  if (*(int *)(iVar6 + 0xc) != 7) {
    std::__cxx11::string::_M_replace((uint)(piVar9 + 3),0,(char *)piVar9[4],0x1951c);
    return 0;
  }
  iVar1 = FUN_000149b4(iVar6,*(undefined4 *)param_1);
  if (iVar1 != 0) {
    std::__cxx11::string::_M_replace
              (*(int *)(this + 4) + 0xc,0,*(char **)(*(int *)(this + 4) + 0x10),0x1953c);
    return 0;
  }
  ToString_abi_cxx11_();
  iVar1 = FUN_0001492c(pppppppuStack_38);
  if (pppppppuStack_38 != &ppppppuStack_30) {
    operator_delete(pppppppuStack_38);
  }
  if (iVar1 != 0) {
    FUN_00014a08(iVar6,*(undefined4 *)param_1,iVar1);
    iVar1 = FUN_000149b4(iVar6,*(undefined4 *)param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = std::
            _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
            ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                    *)(*(int *)(this + 4) + 0x3c),param_1);
    iVar7 = *(int *)(this + 4);
    if (iVar1 != iVar7 + 0x40) {
      if (*(int **)(iVar1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x28) + 4))();
        iVar7 = *(int *)(this + 4);
        *(undefined4 *)(iVar1 + 0x28) = 0;
      }
      std::
      _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
      ::_M_erase_aux((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,neb::CJsonObject*>,std::_Select1st<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,neb::CJsonObject*>>>
                      *)(iVar7 + 0x3c),iVar1);
      iVar7 = *(int *)(this + 4);
    }
    *(int *)(iVar7 + 8) = iVar6;
    return 1;
  }
  iVar6 = *(int *)(this + 4);
  pppppppuStack_38 = (undefined4 *******)0x1b;
  pppppppuStack_50 = apppppppuStack_48;
  pppppppuStack_50 =
       (undefined4 *******)
       std::__cxx11::string::_M_create((uint *)&pppppppuStack_50,(uint)&pppppppuStack_38);
  apppppppuStack_48[0] = pppppppuStack_38;
  *pppppppuStack_50 = (undefined4 ******)0x73617270;
  pppppppuStack_50[1] = (undefined4 ******)0x736a2065;
  pppppppuStack_50[2] = (undefined4 ******)0x73206e6f;
  pppppppuStack_50[3] = (undefined4 ******)0x6e697274;
  pppppppuStack_50[4] = (undefined4 ******)0x72652067;
  *(undefined2 *)(pppppppuStack_50 + 6) = 0x7461;
  pppppppuStack_50[5] = (undefined4 ******)0x20726f72;
  *(undefined1 *)((int)pppppppuStack_50 + 0x1a) = 0x20;
  pppppppuStack_4c = pppppppuStack_38;
  *(undefined1 *)((int)pppppppuStack_50 + (int)pppppppuStack_38) = 0;
  __s = (char *)FUN_00014870();
  sVar2 = strlen(__s);
  if (0x3fffffffU - (int)pppppppuStack_4c < sVar2) {
    std::__throw_length_error("basic_string::append");
    pppppppuVar5 = pppppppuStack_50;
    if ((undefined4 ********)pppppppuStack_50 == apppppppuStack_48) goto LAB_00017f10;
    do {
      operator_delete(pppppppuVar5);
LAB_00017f10:
      do {
        __cxa_end_cleanup();
        pppppppuVar5 = pppppppuStack_38;
      } while (pppppppuStack_38 == &ppppppuStack_30);
    } while( true );
  }
  puVar3 = (undefined4 *)std::__cxx11::string::_M_append((char *)&pppppppuStack_50,(uint)__s);
  ppppppuVar4 = (undefined4 ******)(puVar3 + 2);
  if ((undefined4 ******)*puVar3 == ppppppuVar4) {
    ppppppuStack_30 = (undefined4 ******)*ppppppuVar4;
    uStack_2c = puVar3[3];
    uStack_28 = puVar3[4];
    uStack_24 = puVar3[5];
    pppppppuStack_38 = &ppppppuStack_30;
  }
  else {
    ppppppuStack_30 = (undefined4 ******)puVar3[2];
    pppppppuStack_38 = (undefined4 *******)*puVar3;
  }
  sStack_34 = puVar3[1];
  *puVar3 = ppppppuVar4;
  *(undefined1 *)(puVar3 + 2) = 0;
  ppppppuVar4 = *(undefined4 *******)(iVar6 + 0xc);
  puVar3[1] = 0;
  if (pppppppuStack_38 == &ppppppuStack_30) {
    if (sStack_34 != 0) {
      if (sStack_34 == 1) {
        *(undefined1 *)ppppppuVar4 = ppppppuStack_30._0_1_;
        ppppppuVar4 = *(undefined4 *******)(iVar6 + 0xc);
      }
      else {
        memcpy(ppppppuVar4,&ppppppuStack_30,sStack_34);
        ppppppuVar4 = *(undefined4 *******)(iVar6 + 0xc);
      }
    }
    *(size_t *)(iVar6 + 0x10) = sStack_34;
    *(undefined1 *)((int)ppppppuVar4 + sStack_34) = 0;
  }
  else {
    if (ppppppuVar4 == (undefined4 ******)(iVar6 + 0x14)) {
      *(undefined4 ********)(iVar6 + 0xc) = pppppppuStack_38;
      *(size_t *)(iVar6 + 0x10) = sStack_34;
      *(undefined4 *******)(iVar6 + 0x14) = ppppppuStack_30;
    }
    else {
      *(undefined4 ********)(iVar6 + 0xc) = pppppppuStack_38;
      ppppppuVar8 = *(undefined4 *******)(iVar6 + 0x14);
      *(size_t *)(iVar6 + 0x10) = sStack_34;
      *(undefined4 *******)(iVar6 + 0x14) = ppppppuStack_30;
      if (ppppppuVar4 != (undefined4 ******)0x0) {
        pppppppuStack_38 = (undefined4 *******)ppppppuVar4;
        ppppppuStack_30 = ppppppuVar8;
        goto LAB_00017e90;
      }
    }
    pppppppuStack_38 = &ppppppuStack_30;
  }
LAB_00017e90:
  sStack_34 = 0;
  *(undefined1 *)pppppppuStack_38 = 0;
  if (pppppppuStack_38 != &ppppppuStack_30) {
    operator_delete(pppppppuStack_38);
  }
  if ((undefined4 ********)pppppppuStack_50 != apppppppuStack_48) {
    operator_delete(pppppppuStack_50);
  }
  return 0;
}
