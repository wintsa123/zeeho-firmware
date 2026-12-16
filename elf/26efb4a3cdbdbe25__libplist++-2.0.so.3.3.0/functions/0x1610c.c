// 功能：实现 ToXml[abi:cxx11]：处理相关业务逻辑；调用 PList::Structure::ToXml_abi_cxx11_、plist_to_xml、std::__throw_logic_error、std::__cxx11::string::_M_create、memcpy，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00016148，根据条件分支处理。
// 名称：ToXml[abi:cxx11]
// 地址：0x1610c
// 组件：libplist++-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

/* PList::Structure::ToXml[abi:cxx11]() const */

void PList::Structure::ToXml_abi_cxx11_(void)

{
  undefined1 *__src;
  uint __n;
  uint *in_r0;
  uint *__dest;
  int in_r1;
  undefined1 *local_1c;
  uint local_18;
  uint local_14;

  local_1c = (undefined1 *)0x0;
  local_18 = 0;
  plist_to_xml(*(undefined4 *)(in_r1 + 4),&local_1c,&local_18);
  __n = local_18;
  __src = local_1c;
  __dest = in_r0 + 2;
  *in_r0 = (uint)__dest;
  if (local_1c == (undefined1 *)0x0 && local_18 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_14 = local_18;
  if (local_18 < 0x10) {
    if (local_18 == 1) {
      *(undefined1 *)(in_r0 + 2) = *local_1c;
      goto LAB_00016148;
    }
    if (local_18 == 0) goto LAB_00016148;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(in_r0,(uint)&local_14);
    in_r0[2] = local_14;
    *in_r0 = (uint)__dest;
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*in_r0;
LAB_00016148:
  in_r0[1] = local_14;
  *(undefined1 *)((int)__dest + local_14) = 0;
  free(local_1c);
  return;
}
