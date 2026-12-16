// 功能：实现 getMemberNames[abi:cxx11]：查询、读取或获取所需数据；调用 Json::Value::getMemberNames_abi_cxx11_、std::__cxx11::ostringstream::ostringstream、Json::Value::getMemberNames、std::__cxx11::stringbuf::str、throwLogicError，使用字符串 "in Json::Value::getMemberNames(), value must …"，根据…
// 名称：getMemberNames[abi:cxx11]
// 地址：0x17b03c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Json::Value::getMemberNames[abi:cxx11]() const */

void Json::Value::getMemberNames_abi_cxx11_(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *in_r0;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_r1;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  _Rb_tree_node_base *p_Var9;
  undefined4 **ppuVar10;
  undefined4 **local_108;
  undefined4 *local_104;
  undefined4 *local_100 [4];
  uint *local_f0;
  undefined4 local_ec;
  uint local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;

  cVar1 = (char)in_r1[2];
  local_104 = (undefined4 *)(uint)(cVar1 != '\a');
  if (cVar1 == '\0') {
    local_104 = (undefined4 *)0x0;
  }
  if (local_104 != (undefined4 *)0x0) {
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
  if (cVar1 == '\0') {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0;
    return;
  }
  iVar6 = *in_r1;
  uVar7 = *(uint *)(iVar6 + 0x14);
  local_108 = (undefined4 **)local_104;
  if (0xaaaaaaa < uVar7) {
    local_100[0] = local_104;
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  local_100[0] = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  if (uVar7 != 0) {
    local_100[0] = local_104;
    puVar5 = operator_new(uVar7 * 0x18);
    puVar2 = local_104;
    ppuVar10 = (undefined4 **)local_104;
    if (local_108 != (undefined4 **)local_104) {
      puVar8 = local_108 + 2;
      ppuVar10 = local_108;
      do {
        if ((undefined4 *)puVar8[-2] != puVar8) {
          operator_delete((undefined4 *)puVar8[-2]);
        }
        ppuVar10 = ppuVar10 + 6;
        puVar8 = puVar8 + 6;
      } while ((undefined4 **)puVar2 != ppuVar10);
      ppuVar10 = local_108;
    }
    if (ppuVar10 != (undefined4 **)0x0) {
      operator_delete(ppuVar10);
    }
    local_100[0] = puVar5 + uVar7 * 6;
    iVar6 = *in_r1;
  }
  local_104 = puVar5;
  p_Var9 = *(_Rb_tree_node_base **)(iVar6 + 0xc);
  local_108 = (undefined4 **)local_104;
  if (p_Var9 != (_Rb_tree_node_base *)(iVar6 + 4)) {
    do {
      iVar3 = CZString::data((CZString *)(p_Var9 + 0x10));
      iVar4 = CZString::length((CZString *)(p_Var9 + 0x10));
      local_f0 = &local_e8;
      FUN_00178ce4(&local_f0,iVar3,iVar3 + iVar4);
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
          local_104[1] = local_ec;
          local_ec = 0;
          local_e8 = local_e8 & 0xffffff00;
          local_f0 = &local_e8;
        }
        local_104 = local_104 + 6;
      }
      if (local_f0 != &local_e8) {
        operator_delete(local_f0);
      }
      p_Var9 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
    } while ((_Rb_tree_node_base *)(iVar6 + 4) != p_Var9);
  }
  *in_r0 = local_108;
  in_r0[1] = local_104;
  in_r0[2] = local_100[0];
  return;
}
