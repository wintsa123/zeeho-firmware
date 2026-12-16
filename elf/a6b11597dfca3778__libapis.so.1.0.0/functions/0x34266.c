// 功能：构造 base64 对象。
// 名称：base64
// 地址：0x34266
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* base64::base64() */

base64 * __thiscall base64::base64(base64 *this)

{
  _Rb_tree_node_base _Var1;
  bool bVar2;
  char *pcVar3;
  undefined1 *puVar4;
  _Rb_tree_node_base *p_Var5;
  _Rb_tree_node_base *p_Var6;
  _Rb_tree_node_base *p_Var7;
  char cVar8;
  _Rb_tree_node_base *p_Var9;
  _Rb_tree_node_base *p_Var10;
  int local_34;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var10 = (_Rb_tree_node_base *)(this + 0x1c);
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(base64 **)(this + 0xc) = this + 4;
  *(base64 **)(this + 0x10) = this + 4;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(_Rb_tree_node_base **)(this + 0x24) = p_Var10;
  *(_Rb_tree_node_base **)(this + 0x28) = p_Var10;
  *(undefined4 *)(this + 0x2c) = 0;
  local_30 = (_Rb_tree_node_base *)0x0;
  cVar8 = 'A';
  do {
    pcVar3 = (char *)std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::
                     operator[]((int *)this);
    *pcVar3 = cVar8;
    local_30 = local_30 + 1;
    cVar8 = cVar8 + '\x01';
  } while ((int)local_30 < 0x1a);
  local_30 = (_Rb_tree_node_base *)0x1a;
  cVar8 = 'a';
  do {
    pcVar3 = (char *)std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::
                     operator[]((int *)this);
    *pcVar3 = cVar8;
    local_30 = local_30 + 1;
    cVar8 = cVar8 + '\x01';
  } while ((int)local_30 < 0x34);
  local_30 = (_Rb_tree_node_base *)0x34;
  cVar8 = '0';
  do {
    pcVar3 = (char *)std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::
                     operator[]((int *)this);
    *pcVar3 = cVar8;
    local_30 = local_30 + 1;
    cVar8 = cVar8 + '\x01';
  } while ((int)local_30 < 0x3e);
  local_30 = (_Rb_tree_node_base *)0x3e;
  puVar4 = (undefined1 *)
           std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                     ((int *)this);
  *puVar4 = 0x2b;
  local_30 = (_Rb_tree_node_base *)0x3f;
  puVar4 = (undefined1 *)
           std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                     ((int *)this);
  *puVar4 = 0x2f;
  local_34 = 0;
  do {
    p_Var5 = (_Rb_tree_node_base *)
             std::map<int,char,std::less<int>,std::allocator<std::pair<int_const,char>>>::operator[]
                       ((int *)this);
    p_Var9 = p_Var10;
    p_Var6 = *(_Rb_tree_node_base **)(this + 0x20);
    while (p_Var6 != (_Rb_tree_node_base *)0x0) {
      if ((byte)p_Var6[0x10] < (byte)*p_Var5) {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
      }
      else {
        p_Var7 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        p_Var9 = p_Var6;
      }
      p_Var6 = p_Var7;
    }
    if ((p_Var10 == p_Var9) || ((byte)*p_Var5 < (byte)p_Var9[0x10])) {
      p_Var7 = operator_new(0x18);
      _Var1 = *p_Var5;
      *(undefined4 *)(p_Var7 + 0x14) = 0;
      p_Var7[0x10] = _Var1;
      if (p_Var10 == p_Var9) {
        if ((*(int *)(this + 0x2c) == 0) ||
           (p_Var5 = *(_Rb_tree_node_base **)(this + 0x28), (byte)_Var1 <= (byte)p_Var5[0x10])) {
          std::
          _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
          ::_M_get_insert_unique_pos((char *)&local_30);
          p_Var5 = p_Stack_2c;
          p_Var6 = local_30;
          goto LAB_0003437c;
        }
LAB_00034384:
        if (p_Var10 == p_Var5) {
LAB_0003442e:
          bVar2 = true;
        }
        else if ((byte)p_Var7[0x10] < (byte)p_Var5[0x10]) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        std::_Rb_tree_insert_and_rebalance(bVar2,p_Var7,p_Var5,p_Var10);
        *(int *)(this + 0x2c) = *(int *)(this + 0x2c) + 1;
        p_Var9 = p_Var7;
      }
      else {
        if ((byte)_Var1 < (byte)p_Var9[0x10]) {
          p_Var6 = *(_Rb_tree_node_base **)(this + 0x24);
          if (p_Var9 == p_Var6) {
            p_Var5 = p_Var6;
          }
          else {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var9);
            if ((byte)p_Var5[0x10] < (byte)_Var1) {
              p_Var6 = (_Rb_tree_node_base *)0x0;
              if (*(int *)(p_Var5 + 0xc) != 0) {
                p_Var6 = p_Var9;
                p_Var5 = p_Var9;
              }
            }
            else {
              std::
              _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
              ::_M_get_insert_unique_pos((char *)&local_30);
              p_Var6 = local_30;
              p_Var5 = p_Stack_2c;
            }
          }
LAB_0003437c:
          p_Var9 = p_Var6;
          if (p_Var5 != (_Rb_tree_node_base *)0x0) {
            if (p_Var6 == (_Rb_tree_node_base *)0x0) goto LAB_00034384;
            goto LAB_0003442e;
          }
        }
        else if (_Var1 != p_Var9[0x10]) {
          p_Var5 = *(_Rb_tree_node_base **)(this + 0x28);
          if (p_Var9 != *(_Rb_tree_node_base **)(this + 0x28)) {
            p_Var5 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var9);
            if ((byte)_Var1 < (byte)p_Var5[0x10]) {
              if (*(int *)(p_Var9 + 0xc) == 0) {
                p_Var5 = p_Var9;
                p_Var6 = (_Rb_tree_node_base *)0x0;
              }
              else {
                p_Var6 = p_Var5;
              }
            }
            else {
              std::
              _Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
              ::_M_get_insert_unique_pos((char *)&local_30);
              p_Var5 = p_Stack_2c;
              p_Var6 = local_30;
            }
          }
          goto LAB_0003437c;
        }
        operator_delete(p_Var7);
      }
    }
    *(int *)(p_Var9 + 0x14) = local_34;
    local_34 = local_34 + 1;
    if (0x3f < local_34) {
      return this;
    }
  } while( true );
}
