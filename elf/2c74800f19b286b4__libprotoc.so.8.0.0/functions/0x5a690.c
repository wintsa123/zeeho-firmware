// 功能：实现 FileClassName[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::java::FileClassName_abi_cxx11_、std::__cxx11::string::rfind、std::__cxx11::string::_M_assign、std::__throw_out_of_range_fmt、__pos，使用字符串 "%s: __pos (which is %zu) > this->size() (whic…"，并访问全局量 …
// 名称：FileClassName[abi:cxx11]
// 地址：0x5a690
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FileClassName[abi:cxx11](google::protobuf::FileDescriptor
   const*) */

java * __thiscall
google::protobuf::compiler::java::FileClassName_abi_cxx11_(java *this,FileDescriptor *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint extraout_r2;
  bool bVar6;
  uint *local_48;
  uint local_44;
  uint local_40 [4];
  uint *local_30;
  size_t local_2c;
  uint local_28 [4];

  local_44 = *(uint *)(*(int *)(param_1 + 0x44) + 0x4c) & 2;
  if (local_44 == 0) {
    local_40[0] = local_40[0] & 0xffffff00;
    local_48 = local_40;
    iVar3 = std::__cxx11::string::rfind((char)*(undefined4 *)param_1,0x2f);
    piVar4 = *(int **)param_1;
    if (iVar3 == -1) {
      std::__cxx11::string::_M_assign((string *)&local_48);
    }
    else {
      uVar2 = iVar3 + 1;
      if ((uint)piVar4[1] < uVar2) {
        uVar2 = std::__throw_out_of_range_fmt
                          ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                           "basic_string::substr",uVar2);
        uVar5 = extraout_r2;
LAB_0005a7b6:
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                   "basic_string::basic_string",uVar2,uVar5);
        if (local_30 != local_28) {
          operator_delete(local_30);
        }
        if (local_48 != local_40) {
          operator_delete(local_48);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_end_cleanup();
      }
      uVar5 = piVar4[1];
      local_30 = local_28;
      if (uVar5 < uVar2) goto LAB_0005a7b6;
      std::__cxx11::string::_M_construct<char_const*>(&local_30,*piVar4 + uVar2,uVar5 + *piVar4,0);
      uVar2 = local_40[0];
      puVar1 = local_48;
      if (local_30 == local_28) {
        if (local_2c != 0) {
          if (local_2c == 1) {
            *(undefined1 *)local_48 = (undefined1)local_28[0];
          }
          else {
            memcpy(local_48,local_28,local_2c);
          }
        }
        *(undefined1 *)((int)local_48 + local_2c) = 0;
        local_44 = local_2c;
      }
      else {
        bVar6 = local_48 == local_40;
        local_48 = local_30;
        local_44 = local_2c;
        if ((bVar6) || (local_40[0] = local_28[0], puVar1 == (uint *)0x0)) {
          local_40[0] = local_28[0];
          local_30 = local_28;
        }
        else {
          local_30 = puVar1;
          local_28[0] = uVar2;
        }
      }
      local_2c = 0;
      *(undefined1 *)local_30 = 0;
      if (local_30 != local_28) {
        operator_delete(local_30);
      }
    }
    StripProto((java *)&local_30,(string *)&local_48);
    FUN_000595e8(this,(java *)&local_30,1);
    if (local_30 != local_28) {
      operator_delete(local_30);
    }
    if (local_48 != local_40) {
      operator_delete(local_48);
      return this;
    }
  }
  else {
    piVar4 = *(int **)(*(int *)(param_1 + 0x44) + 0x24);
    *(java **)this = this + 8;
    iVar3 = *piVar4;
    std::__cxx11::string::_M_construct<char*>(this,iVar3,piVar4[1] + iVar3,0);
  }
  return this;
}
