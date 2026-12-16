// 功能：实现 AddFieldByNumber：设置、写入或发送数据；调用 google::protobuf::FileDescriptorTables::AddFieldByNumber、operator_new、__aeabi_uidivmod、FUN_0005ed1c、operator_delete，操作全局量 LAB_0005fa12，根据条件分支处理，包含循环遍历。
// 名称：AddFieldByNumber
// 地址：0x5f930
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorTables::AddFieldByNumber(google::protobuf::FieldDescriptor
   const*) */

undefined4 __thiscall
google::protobuf::FileDescriptorTables::AddFieldByNumber
          (FileDescriptorTables *this,FieldDescriptor *param_1)

{
  int *piVar1;
  int *piVar2;
  FileDescriptorTables *pFVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  uint uVar5;
  FileDescriptorTables *pFVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  FileDescriptorTables *local_34;
  char local_30 [4];
  int local_2c;

  iVar7 = *(int *)(param_1 + 0x24);
  iVar8 = *(int *)(param_1 + 0x14);
  piVar1 = operator_new(0x14);
  uVar5 = *(uint *)(this + 0x58);
  iVar4 = iVar7 * 0xffff + iVar8;
  piVar1[3] = (int)param_1;
  piVar1[1] = iVar7;
  piVar1[2] = iVar8;
  *piVar1 = 0;
  __aeabi_uidivmod(iVar4,uVar5);
  piVar2 = (int *)FUN_0005ed1c(this + 0x54,extraout_r1,piVar1 + 1,iVar4);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    return 0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(this + 100),uVar5);
  if (local_30[0] == '\0') {
    pFVar3 = *(FileDescriptorTables **)(this + 0x54);
    pFVar6 = pFVar3 + extraout_r1 * 4;
    piVar2 = *(int **)(pFVar3 + extraout_r1 * 4);
    piVar1[4] = iVar4;
    iVar4 = extraout_r1;
  }
  else {
    if (local_2c == 1) {
      pFVar3 = this + 0x6c;
      *(undefined4 *)pFVar3 = 0;
    }
    else {
      pFVar3 = (FileDescriptorTables *)FUN_0005eff4(local_2c);
    }
    local_34 = this + 0x6c;
    piVar2 = *(int **)(this + 0x5c);
    *(undefined4 *)(this + 0x5c) = 0;
    if (piVar2 != (int *)0x0) {
      iVar7 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar2[4],local_2c);
          piVar9 = (int *)*piVar2;
          if (*(int **)(pFVar3 + extraout_r1_00 * 4) == (int *)0x0) break;
          *piVar2 = **(int **)(pFVar3 + extraout_r1_00 * 4);
          **(undefined4 **)(pFVar3 + extraout_r1_00 * 4) = piVar2;
joined_r0x0005fa9e:
          piVar2 = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0005fa12;
        }
        *piVar2 = *(int *)(this + 0x5c);
        *(int **)(this + 0x5c) = piVar2;
        *(FileDescriptorTables **)(pFVar3 + extraout_r1_00 * 4) = this + 0x5c;
        if (*piVar2 != 0) {
          *(int **)(pFVar3 + iVar7 * 4) = piVar2;
          iVar7 = extraout_r1_00;
          goto joined_r0x0005fa9e;
        }
        iVar7 = extraout_r1_00;
        piVar2 = piVar9;
      } while (piVar9 != (int *)0x0);
    }
LAB_0005fa12:
    if (local_34 != *(FileDescriptorTables **)(this + 0x54)) {
      operator_delete(*(FileDescriptorTables **)(this + 0x54));
    }
    *(int *)(this + 0x58) = local_2c;
    *(FileDescriptorTables **)(this + 0x54) = pFVar3;
    __aeabi_uidivmod(iVar4,local_2c);
    piVar2 = *(int **)(pFVar3 + extraout_r1_01 * 4);
    pFVar6 = pFVar3 + extraout_r1_01 * 4;
    piVar1[4] = iVar4;
    iVar4 = extraout_r1_01;
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(this + 0x5c);
    *(int **)(this + 0x5c) = piVar1;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(this + 0x58));
      *(int **)(pFVar3 + extraout_r1_02 * 4) = piVar1;
    }
    *(FileDescriptorTables **)pFVar6 = this + 0x5c;
  }
  else {
    *piVar1 = *piVar2;
    **(undefined4 **)(pFVar3 + iVar4 * 4) = piVar1;
  }
  *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
  return 1;
}
