// 功能：Json::Value::getMemberNames[abi:cxx11]：返回对象所有成员名构成的 vector<string>；null 返回空 vector，非对象抛 LogicError；按树节点数 reserve 后遍历红黑树拷贝键名。
// 名称：getMemberNames[abi:cxx11]
// 地址：0x7640c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Json::Value::getMemberNames[abi:cxx11]() const */

void Json::Value::getMemberNames_abi_cxx11_(void)

{
  undefined4 *puVar1;
  undefined4 *in_r0;
  int iVar2;
  undefined1 *__src;
  undefined4 *puVar3;
  Value *in_r1;
  uint uVar4;
  undefined4 **ppuVar5;
  _Rb_tree_node_base *p_Var6;
  undefined4 *puVar7;
  uint local_10c;
  undefined4 **local_108;
  undefined4 *local_104;
  undefined4 *local_100 [4];
  uint *local_f0;
  uint local_ec;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;

  iVar2 = type(in_r1);
  if ((iVar2 != 0) && (iVar2 = type(in_r1), iVar2 != 7)) {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_f0,0x10);
    std::operator<<((ostream *)&local_f0,
                    "in Json::Value::getMemberNames(), value must be objectValue");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)&local_108);
    if (local_108 != local_100) {
      operator_delete(local_108);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_f0);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar2 = type(in_r1);
  if (iVar2 == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0;
    return;
  }
  iVar2 = *(int *)in_r1;
  local_108 = (undefined4 **)0x0;
  uVar4 = *(uint *)(iVar2 + 0x14);
  local_104 = (undefined4 *)0x0;
  local_100[0] = (undefined4 *)0x0;
  if (0xaaaaaaa < uVar4) {
    std::__throw_length_error("vector::reserve");
    puVar1 = local_104;
    for (ppuVar5 = local_108; (undefined4 **)puVar1 != ppuVar5; ppuVar5 = ppuVar5 + 6) {
      if ((undefined4 **)*ppuVar5 != ppuVar5 + 2) {
        operator_delete(*ppuVar5);
      }
    }
    if (local_108 != (undefined4 **)0x0) {
      operator_delete(local_108);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  if (uVar4 != 0) {
    puVar3 = operator_new(uVar4 * 0x18);
    puVar1 = local_104;
    ppuVar5 = (undefined4 **)local_104;
    if (local_108 != (undefined4 **)local_104) {
      puVar7 = local_108 + 2;
      ppuVar5 = local_108;
      do {
        while( true ) {
          ppuVar5 = ppuVar5 + 6;
          if ((undefined4 *)puVar7[-2] == puVar7) break;
          operator_delete((undefined4 *)puVar7[-2]);
          puVar7 = puVar7 + 6;
          if ((undefined4 **)puVar1 == ppuVar5) goto LAB_000765a0;
        }
        puVar7 = puVar7 + 6;
      } while ((undefined4 **)puVar1 != ppuVar5);
LAB_000765a0:
      ppuVar5 = local_108;
    }
    if (ppuVar5 != (undefined4 **)0x0) {
      operator_delete(ppuVar5);
    }
    local_100[0] = puVar3 + uVar4 * 6;
    iVar2 = *(int *)in_r1;
    local_104 = puVar3;
  }
  p_Var6 = *(_Rb_tree_node_base **)(iVar2 + 0xc);
  local_108 = (undefined4 **)local_104;
  if (p_Var6 != (_Rb_tree_node_base *)(iVar2 + 4)) {
    do {
      __src = (undefined1 *)CZString::data((CZString *)(p_Var6 + 0x10));
      uVar4 = CZString::length((CZString *)(p_Var6 + 0x10));
      local_f0 = &local_e8;
      if (__src == (undefined1 *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_logic_error("basic_string::_M_construct null not valid");
      }
      local_10c = uVar4;
      if (uVar4 < 0x10) {
        if (uVar4 == 1) {
          local_e8 = CONCAT31(local_e8._1_3_,*__src);
        }
        else if (uVar4 != 0) goto LAB_00076534;
      }
      else {
        local_f0 = (uint *)std::__cxx11::string::_M_create((uint *)&local_f0,(uint)&local_10c);
        local_e8 = local_10c;
LAB_00076534:
        memcpy(local_f0,__src,uVar4);
      }
      *(undefined1 *)((int)local_f0 + local_10c) = 0;
      local_ec = local_10c;
      if (local_104 == local_100[0]) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        _M_realloc_insert<std::__cxx11::string>
                  ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)&local_108,
                   local_104,&local_f0);
      }
      else {
        if (local_104 == (undefined4 *)0x0) {
        }
        else {
          *local_104 = local_104 + 2;
          if (local_f0 == &local_e8) {
            local_104[2] = local_e8;
            local_104[5] = uStack_dc;
            local_104[3] = uStack_e4;
            local_104[4] = uStack_e0;
          }
          else {
            *local_104 = local_f0;
            local_104[2] = local_e8;
          }
          local_104[1] = local_10c;
          local_ec = 0;
          local_e8 = local_e8 & 0xffffff00;
          local_f0 = &local_e8;
        }
        local_104 = local_104 + 6;
      }
      if (local_f0 != &local_e8) {
        operator_delete(local_f0);
      }
      p_Var6 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var6);
    } while ((_Rb_tree_node_base *)(iVar2 + 4) != p_Var6);
  }
  *in_r0 = local_108;
  in_r0[1] = local_104;
  in_r0[2] = local_100[0];
  return;
}
