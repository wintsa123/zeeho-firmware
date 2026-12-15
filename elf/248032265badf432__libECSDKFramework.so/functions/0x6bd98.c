// 功能：OurReader：添加 Comment。
// 名称：addComment
// 地址：0x6bd98
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::OurReader::addComment(char const*, char const*, Json::CommentPlacement) */

void __thiscall Json::OurReader::addComment(OurReader *this,char *param_1,char *param_2,int param_4)

{
  undefined1 *__src;
  Value *pVVar1;
  uint local_4c;
  undefined1 *local_48;
  uint local_44;
  undefined1 auStack_40 [16];
  uint *local_30;
  uint local_2c;
  uint local_28 [4];

  normalizeEOL_abi_cxx11_((OurReader *)&local_48,param_1,param_2);
  __src = local_48;
  if (param_4 != 1) {
    std::__cxx11::string::_M_append((char *)(this + 0x80),(uint)local_48);
    goto LAB_0006bdb8;
  }
  pVVar1 = *(Value **)(this + 0x78);
  local_30 = local_28;
  if (local_48 == (undefined1 *)0x0 && local_44 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_4c = local_44;
  if (local_44 < 0x10) {
    if (local_44 == 1) {
      local_28[0] = CONCAT31(local_28[0]._1_3_,*local_48);
    }
    else if (local_44 != 0) goto LAB_0006be2e;
  }
  else {
    local_30 = (uint *)std::__cxx11::string::_M_create((uint *)&local_30,(uint)&local_4c);
    local_28[0] = local_4c;
LAB_0006be2e:
    memcpy(local_30,__src,local_44);
  }
  *(undefined1 *)((int)local_30 + local_4c) = 0;
  local_2c = local_4c;
  Value::setComment(pVVar1,&local_30,1);
  if (local_30 != local_28) {
    operator_delete(local_30);
  }
LAB_0006bdb8:
  if (local_48 != auStack_40) {
    operator_delete(local_48);
  }
  return;
}
