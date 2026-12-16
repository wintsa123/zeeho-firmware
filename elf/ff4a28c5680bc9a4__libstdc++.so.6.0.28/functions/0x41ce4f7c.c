// 功能：实现 _M_convert_to_external：转换、编码或序列化数据；调用 std::filebuf::_M_convert_to_external、__throw_bad_cast、xsputn、__throw_ios_failure，使用字符串 "basic_filebuf::_M_convert_to_external convers…"，并访问全局量 LAB_41ce5060，根据条件分支处理。
// 名称：_M_convert_to_external
// 地址：0x41ce4f7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_convert_to_external(char*, int) */

bool __thiscall std::filebuf::_M_convert_to_external(filebuf *this,char *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int aiStack_48 [4];
  undefined4 *local_38;
  char *local_34;
  int local_30;
  undefined4 local_2c [2];

  local_34 = param_1;
  if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar2 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  if (iVar2 == 0) {
    local_38 = local_2c;
    iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x20))();
    pcVar5 = local_34;
    pcVar6 = local_34 + param_2;
    piVar4 = *(int **)(this + 0x74);
    iVar10 = *piVar4;
    iVar2 = -(iVar3 * param_2 + 7U & 0xfffffff8);
    iVar9 = (int)aiStack_48 + iVar2 + 0x10;
    *(int **)((int)aiStack_48 + iVar2 + 0xc) = &local_30;
    *(int *)((int)aiStack_48 + iVar2 + 4) = iVar9;
    *(int *)((int)aiStack_48 + iVar2 + 8) = iVar3 * param_2 + iVar9;
    *(undefined4 **)((int)aiStack_48 + iVar2) = local_2c;
    pcVar5 = (char *)(**(code **)(iVar10 + 8))(piVar4,this + 0x4c,pcVar5,pcVar6);
    iVar3 = local_30;
    if (pcVar5 < (char *)0x2) {
      param_2 = local_30 - iVar9;
      local_34 = pcVar5;
      iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),iVar9);
      puVar1 = local_38;
      if (param_2 == iVar10) {
        uVar7 = (uint)local_34 & 1;
      }
      else {
        uVar7 = 0;
      }
      if (uVar7 != 0) {
        piVar4 = *(int **)(this + 0x74);
        uVar8 = *(undefined4 *)(this + 0x14);
        iVar10 = *piVar4;
        *(int *)((int)aiStack_48 + iVar2 + 8) = iVar3;
        *(int **)((int)aiStack_48 + iVar2 + 0xc) = &local_30;
        *(int *)((int)aiStack_48 + iVar2 + 4) = iVar9;
        *(undefined4 **)((int)aiStack_48 + iVar2) = puVar1;
        iVar2 = (**(code **)(iVar10 + 8))(piVar4,this + 0x4c,local_2c[0],uVar8);
        if (iVar2 == 2) goto LAB_41ce5060;
        param_2 = local_30 - iVar9;
        iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),iVar9);
      }
      goto LAB_41ce4ff8;
    }
    if (pcVar5 != (char *)0x3) {
LAB_41ce5060:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::_M_convert_to_external conversion error");
    }
  }
  iVar10 = __basic_file<char>::xsputn((char *)(this + 0x38),(int)local_34);
LAB_41ce4ff8:
  return iVar10 == param_2;
}
