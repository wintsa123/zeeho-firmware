// 功能：实现 _M_error：中止执行流程或报告断言失败；调用 __gnu_debug::_Error_formatter::_M_error、getenv、strtoul、sprintf、FUN_41cb86b0，使用字符串 "GLIBCXX_DEBUG_MESSAGE_LENGTH"，并访问全局量 LAB_41cb97a6，按多分支选择处理路径。
// 名称：_M_error
// 地址：0x41cb9748
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_debug::_Error_formatter::_M_error() const */

void __thiscall __gnu_debug::_Error_formatter::_M_error(_Error_formatter *this)

{
  bool bVar1;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  _Error_formatter *p_Var7;
  uint uVar8;
  _Error_formatter *p_Var9;
  ulong local_b4 [2];
  undefined2 local_ac;
  char *local_a8 [33];

  local_b4[0] = 0x4e;
  local_b4[1] = 1;
  local_ac._0_1_ = 1;
  local_ac._1_1_ = 0;
  pcVar2 = getenv("GLIBCXX_DEBUG_MESSAGE_LENGTH");
  if (((pcVar2 != (char *)0x0) && (uVar3 = strtoul(pcVar2,local_a8,0), *pcVar2 != '\0')) &&
     (*local_a8[0] == '\0')) {
    local_b4[0] = uVar3;
  }
  if (*(int *)this == 0) {
    if (*(int *)(this + 4) == 0) goto LAB_41cb97a6;
LAB_41cb9826:
    iVar4 = sprintf((char *)local_a8,"%u:");
    FUN_41cb86b0(local_b4,local_a8,iVar4);
  }
  else {
    FUN_41cb86b0(local_b4,*(int *)this,0xffffffff);
    FUN_41cb86b0(local_b4,&DAT_41d3b6e4,1);
    if (*(int *)(this + 4) != 0) goto LAB_41cb9826;
  }
  FUN_41cb86b0(local_b4,"\n",1);
LAB_41cb97a6:
  if (local_b4[0] != 0) {
    local_ac._1_1_ = 1;
  }
  if (*(int *)(this + 0x130) != 0) {
    FUN_41cb86b0(local_b4,"In function:\n",0xd);
    FUN_41cb8c44(local_b4,*(undefined4 *)(this + 0x130),0);
    FUN_41cb86b0(local_b4,"\n",1);
    local_ac._0_1_ = 1;
    FUN_41cb86b0(local_b4,"\n");
  }
  FUN_41cb86b0(local_b4,"Error: ",7);
  if (*(int *)(this + 300) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("_M_text",
                  "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libstdc++-v3/src/c++11/debug.cc"
                  ,0x442,"void __gnu_debug::_Error_formatter::_M_error() const");
  }
  FUN_41cb8c44(local_b4,*(int *)(this + 300),this + 8,*(undefined4 *)(this + 0x128));
  FUN_41cb86b0(local_b4,&DAT_41d3d680,2);
  uVar5 = *(uint *)(this + 0x128);
  local_ac = 1;
  if (uVar5 != 0) {
    uVar8 = 0;
    p_Var7 = this + 0xc;
    bVar1 = false;
    do {
      uVar6 = *(uint *)(p_Var7 + -4);
      if (uVar6 < 3) {
        if (uVar6 != 0) goto LAB_41cb989e;
        goto LAB_41cb9886;
      }
      if (1 < uVar6 - 5) goto LAB_41cb9886;
LAB_41cb989e:
      if (!bVar1) {
        FUN_41cb86b0(local_b4,"\nObjects involved in the operation:\n",0x24);
        uVar6 = *(uint *)(p_Var7 + -4);
      }
      p_Var9 = p_Var7 + -4;
      switch(uVar6) {
      case 1:
        FUN_41cb86b0(local_b4,"iterator ",9);
        FUN_41cb8818(local_b4,p_Var7);
        if (*(int *)(p_Var7 + 4) != 0) {
          if (*(int *)(p_Var7 + 0xc) != 0) {
            FUN_41cb86b0(local_b4," (",2);
            FUN_41cb8954(local_b4,p_Var9,"constness");
            FUN_41cb86b0(local_b4," iterator)",10);
          }
          FUN_41cb86b0(local_b4,&DAT_41d3d6c4,2);
        }
        if (*(int *)(p_Var7 + 0x10) != 0) {
          FUN_41cb86b0(local_b4,"  state = ",10);
          FUN_41cb8954(local_b4,p_Var9,"state");
          FUN_41cb86b0(local_b4,&DAT_41d3d6c4,2);
        }
        if (*(int *)(p_Var7 + 0x14) != 0) {
          FUN_41cb86b0(local_b4,"  references sequence ",0x16);
          if (*(int *)(p_Var7 + 0x18) != 0) {
            FUN_41cb86b0(local_b4,"with type \'",0xb);
            FUN_41cb8954(local_b4,p_Var9,"seq_type");
            FUN_41cb86b0(local_b4,&DAT_41d3d6f8,2);
          }
          iVar4 = sprintf((char *)local_a8,"@ 0x%p\n",*(void **)(p_Var7 + 0x14));
          FUN_41cb86b0(local_b4,local_a8,iVar4);
        }
        break;
      case 2:
        pcVar2 = "sequence ";
        goto LAB_41cb9932;
      default:
        goto switchD_41cb98ae_caseD_3;
      case 5:
        pcVar2 = "instance ";
LAB_41cb9932:
        FUN_41cb86b0(local_b4,pcVar2,9);
        FUN_41cb8818(local_b4,p_Var7);
        if (*(int *)(p_Var7 + 4) != 0) {
          FUN_41cb86b0(local_b4,&DAT_41d3d6c4,2);
        }
        break;
      case 6:
        FUN_41cb86b0(local_b4,"iterator::value_type ",0x15);
        if (*(int *)p_Var7 != 0) {
          FUN_41cb86b0(local_b4,"\"",1);
          FUN_41cb86b0(local_b4,*(undefined4 *)p_Var7,0xffffffff);
          FUN_41cb86b0(local_b4,"\"",1);
        }
        FUN_41cb86b0(local_b4,&DAT_41d3d738,3);
        if (*(int *)(p_Var7 + 4) != 0) {
          FUN_41cb86b0(local_b4,"  type = ",9);
          FUN_41cb87c0(local_b4,*(undefined4 *)(p_Var7 + 4));
          FUN_41cb86b0(local_b4,&DAT_41d3d6c4,2);
        }
      }
      FUN_41cb86b0(local_b4,&DAT_41d3d704,2);
switchD_41cb98ae_caseD_3:
      uVar5 = *(uint *)(this + 0x128);
      bVar1 = true;
LAB_41cb9886:
      uVar8 = uVar8 + 1;
      p_Var7 = p_Var7 + 0x20;
    } while (uVar8 < uVar5);
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
