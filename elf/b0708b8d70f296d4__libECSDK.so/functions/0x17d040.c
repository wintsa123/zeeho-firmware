// 功能：StyledWriter：写入 CommentBeforeValue。
// 名称：writeCommentBeforeValue
// 地址：0x17d040
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall Json::StyledWriter::writeCommentBeforeValue(StyledWriter *this,Value *param_1)

{
  StyledWriter SVar1;
  uint uVar2;
  int iVar3;
  string *this_00;
  uint uVar4;
  StyledWriter *pSVar5;
  StyledWriter *pSVar6;
  StyledWriter *pSVar7;
  uint uVar8;
  StyledWriter *local_40;
  int iStack_3c;
  StyledWriter aSStack_38 [20];

  iVar3 = Value::hasComment(param_1,0);
  if (iVar3 != 0) {
    this_00 = (string *)(this + 0x10);
    if (*(int *)(this + 0x14) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(this_00,"\n",1);
    writeIndent(this);
    Value::getComment_abi_cxx11_(&local_40,param_1,0);
    if (iStack_3c != 0) {
      pSVar6 = local_40;
      do {
        pSVar5 = *(StyledWriter **)(this + 0x10);
        uVar8 = *(uint *)(this + 0x14);
        pSVar7 = pSVar6 + 1;
        SVar1 = *pSVar6;
        if (this + 0x18 == pSVar5) {
          uVar4 = 0xf;
        }
        else {
          uVar4 = *(uint *)(this + 0x18);
        }
        uVar2 = uVar8 + 1;
        if (uVar4 < uVar2) {
          std::__cxx11::string::_M_mutate(this_00,uVar8,0,(char *)0x0,1);
          pSVar5 = *(StyledWriter **)(this + 0x10);
        }
        pSVar5[uVar8] = SVar1;
        *(uint *)(this + 0x14) = uVar2;
        *(undefined1 *)(*(int *)(this + 0x10) + uVar2) = 0;
        pSVar5 = local_40 + iStack_3c;
        if (*pSVar6 == (StyledWriter)0xa) {
          if (pSVar5 == pSVar6) {
            pSVar5 = pSVar6;
          }
          else if (*pSVar7 == (StyledWriter)0x2f) {
            writeIndent(this);
            pSVar5 = local_40 + iStack_3c;
          }
        }
        pSVar6 = pSVar7;
      } while (pSVar7 != pSVar5);
    }
    if (*(int *)(this + 0x14) == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(this_00,"\n",1);
    if (local_40 != aSStack_38) {
      operator_delete(local_40);
      return;
    }
  }
  return;
}
