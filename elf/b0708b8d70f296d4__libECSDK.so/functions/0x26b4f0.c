// 功能：实现 _M_convert_to_external：转换、编码或序列化数据；调用 std::filebuf::_M_convert_to_external、__throw_bad_cast、xsputn、__throw_ios_failure，使用字符串 "basic_filebuf::_M_convert_to_external convers…"，并访问全局量 LAB_0026b5dc，根据条件分支处理。
// 名称：_M_convert_to_external
// 地址：0x26b4f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::filebuf::_M_convert_to_external(char*, int) */

bool __thiscall std::filebuf::_M_convert_to_external(filebuf *this,char *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int aiStack_50 [4];
  uint local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  undefined4 local_2c [2];

  local_34 = param_2;
  if (*(int **)(this + 0x74) == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  iVar3 = (**(code **)(**(int **)(this + 0x74) + 0x18))();
  if (iVar3 == 0) {
    local_38 = local_2c;
    iVar4 = (**(code **)(**(int **)(this + 0x74) + 0x20))();
    iVar4 = iVar4 * local_34;
    piVar5 = *(int **)(this + 0x74);
    pcVar7 = param_1 + local_34;
    iVar9 = *piVar5;
    iVar1 = -(iVar4 + 0xeU & 0xfffffff8);
    iVar3 = (int)aiStack_50 + iVar1 + 0x10;
    *(int **)((int)aiStack_50 + iVar1 + 0xc) = &local_30;
    local_3c = iVar3;
    *(int *)((int)aiStack_50 + iVar1 + 4) = iVar3;
    *(int *)((int)aiStack_50 + iVar1 + 8) = iVar4 + iVar3;
    *(undefined4 **)((int)aiStack_50 + iVar1) = local_38;
    uVar6 = (**(code **)(iVar9 + 8))(piVar5,this + 0x4c,param_1,pcVar7);
    iVar3 = local_30;
    if (uVar6 < 2) {
      local_34 = local_30 - local_3c;
      local_40 = uVar6;
      iVar9 = __basic_file<char>::xsputn((char *)(this + 0x38),local_3c);
      puVar2 = local_38;
      iVar4 = local_3c;
      if (local_34 == iVar9) {
        uVar6 = local_40 & 1;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 != 0) {
        piVar5 = *(int **)(this + 0x74);
        uVar8 = *(undefined4 *)(this + 0x14);
        iVar9 = *piVar5;
        *(int *)((int)aiStack_50 + iVar1 + 8) = iVar3;
        *(int **)((int)aiStack_50 + iVar1 + 0xc) = &local_30;
        *(int *)((int)aiStack_50 + iVar1 + 4) = iVar4;
        *(undefined4 **)((int)aiStack_50 + iVar1) = puVar2;
        iVar3 = (**(code **)(iVar9 + 8))(piVar5,this + 0x4c,local_2c[0],uVar8);
        if (iVar3 == 2) goto LAB_0026b5dc;
        local_34 = local_30 - iVar4;
        iVar9 = __basic_file<char>::xsputn((char *)(this + 0x38),iVar4);
      }
      goto LAB_0026b56c;
    }
    if (uVar6 != 3) {
LAB_0026b5dc:
                    /* WARNING: Subroutine does not return */
      __throw_ios_failure("basic_filebuf::_M_convert_to_external conversion error");
    }
  }
  iVar9 = __basic_file<char>::xsputn((char *)(this + 0x38),(int)param_1);
LAB_0026b56c:
  return iVar9 == local_34;
}
