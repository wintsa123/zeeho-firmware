// 功能：实现 AddEnumValueByNumber：设置、写入或发送数据；调用 google::protobuf::FileDescriptorTables::AddEnumValueByNumber、operator_new、__aeabi_uidivmod、FUN_0005edac、operator_delete，操作全局量 LAB_0005fbba，根据条件分支处理，包含循环遍历。
// 名称：AddEnumValueByNumber
// 地址：0x5fad8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptorTables::AddEnumValueByNumber(google::protobuf::EnumValueDescriptor
   const*) */

undefined4 __thiscall
google::protobuf::FileDescriptorTables::AddEnumValueByNumber
          (FileDescriptorTables *this,EnumValueDescriptor *param_1)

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

  iVar7 = *(int *)(param_1 + 0xc);
  iVar8 = *(int *)(param_1 + 8);
  piVar1 = operator_new(0x14);
  uVar5 = *(uint *)(this + 0x74);
  iVar4 = iVar7 * 0xffff + iVar8;
  piVar1[3] = (int)param_1;
  piVar1[1] = iVar7;
  piVar1[2] = iVar8;
  *piVar1 = 0;
  __aeabi_uidivmod(iVar4,uVar5);
  piVar2 = (int *)FUN_0005edac(this + 0x70,extraout_r1,piVar1 + 1,iVar4);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    operator_delete(piVar1);
    return 0;
  }
  std::__detail::_Prime_rehash_policy::_M_need_rehash((uint)local_30,(uint)(this + 0x80),uVar5);
  if (local_30[0] == '\0') {
    pFVar3 = *(FileDescriptorTables **)(this + 0x70);
    pFVar6 = pFVar3 + extraout_r1 * 4;
    piVar2 = *(int **)(pFVar3 + extraout_r1 * 4);
    piVar1[4] = iVar4;
    iVar4 = extraout_r1;
  }
  else {
    if (local_2c == 1) {
      pFVar3 = this + 0x88;
      *(undefined4 *)pFVar3 = 0;
    }
    else {
      pFVar3 = (FileDescriptorTables *)FUN_0005eff4(local_2c);
    }
    local_34 = this + 0x88;
    piVar2 = *(int **)(this + 0x78);
    *(undefined4 *)(this + 0x78) = 0;
    if (piVar2 != (int *)0x0) {
      iVar7 = 0;
      do {
        while( true ) {
          __aeabi_uidivmod(piVar2[4],local_2c);
          piVar9 = (int *)*piVar2;
          if (*(int **)(pFVar3 + extraout_r1_00 * 4) == (int *)0x0) break;
          *piVar2 = **(int **)(pFVar3 + extraout_r1_00 * 4);
          **(undefined4 **)(pFVar3 + extraout_r1_00 * 4) = piVar2;
joined_r0x0005fc46:
          piVar2 = piVar9;
          if (piVar9 == (int *)0x0) goto LAB_0005fbba;
        }
        *piVar2 = *(int *)(this + 0x78);
        *(int **)(this + 0x78) = piVar2;
        *(FileDescriptorTables **)(pFVar3 + extraout_r1_00 * 4) = this + 0x78;
        if (*piVar2 != 0) {
          *(int **)(pFVar3 + iVar7 * 4) = piVar2;
          iVar7 = extraout_r1_00;
          goto joined_r0x0005fc46;
        }
        iVar7 = extraout_r1_00;
        piVar2 = piVar9;
      } while (piVar9 != (int *)0x0);
    }
LAB_0005fbba:
    if (local_34 != *(FileDescriptorTables **)(this + 0x70)) {
      operator_delete(*(FileDescriptorTables **)(this + 0x70));
    }
    *(int *)(this + 0x74) = local_2c;
    *(FileDescriptorTables **)(this + 0x70) = pFVar3;
    __aeabi_uidivmod(iVar4,local_2c);
    piVar2 = *(int **)(pFVar3 + extraout_r1_01 * 4);
    pFVar6 = pFVar3 + extraout_r1_01 * 4;
    piVar1[4] = iVar4;
    iVar4 = extraout_r1_01;
  }
  if (piVar2 == (int *)0x0) {
    iVar4 = *(int *)(this + 0x78);
    *(int **)(this + 0x78) = piVar1;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      __aeabi_uidivmod(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(this + 0x74));
      *(int **)(pFVar3 + extraout_r1_02 * 4) = piVar1;
    }
    *(FileDescriptorTables **)pFVar6 = this + 0x78;
  }
  else {
    *piVar1 = *piVar2;
    **(undefined4 **)(pFVar3 + iVar4 * 4) = piVar1;
  }
  *(int *)(this + 0x7c) = *(int *)(this + 0x7c) + 1;
  return 1;
}
