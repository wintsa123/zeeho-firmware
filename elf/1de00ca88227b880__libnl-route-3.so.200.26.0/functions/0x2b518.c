// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_ematch_data、CONCAT24、nla_put，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b518
// 地址：0x2b518
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b518(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined8 local_20;

  piVar1 = (int *)rtnl_ematch_data();
  if ((*piVar1 == 0) || (piVar1[1] == 0)) {
    uVar3 = 0xfffffff2;
  }
  else {
    pbVar4 = (byte *)*piVar1;
    local_20._0_3_ = CONCAT12(pbVar4[1],*(ushort *)(pbVar4 + 2) & 0x7ff | (ushort)*pbVar4 << 0xc);
    local_20 = (ulonglong)
               CONCAT24(*(ushort *)((byte *)piVar1[1] + 2) & 0x7ff |
                        (ushort)*(byte *)piVar1[1] << 0xc,
                        CONCAT13((char)piVar1[2],(undefined3)local_20));
    iVar2 = nla_put(param_2,1,8,&local_20);
    if (-1 < iVar2) {
      iVar2 = *(int *)(*piVar1 + 4);
      if ((iVar2 == 0) || (iVar2 = nla_put(param_2,2,iVar2,*piVar1 + 8), -1 < iVar2)) {
        iVar2 = *(int *)(piVar1[1] + 4);
        if ((iVar2 == 0) || (iVar2 = nla_put(param_2,3,iVar2,piVar1[1] + 8), -1 < iVar2)) {
          return 0;
        }
      }
    }
    uVar3 = 0xfffffffb;
  }
  return uVar3;
}
