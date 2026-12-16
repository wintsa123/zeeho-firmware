// 功能：内部函数：作为内部辅助例程执行数据处理；调用 blkid_probe_is_wholedisk、FUN_00019e60、__errno_location、FUN_000260a4、FUN_0001a6ac，使用字符串 "%u.%u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00023e8c
// 地址：0x23e8c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00023e8c(int param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;

  uVar5 = *(uint *)(param_1 + 0x10);
  uVar8 = *(uint *)(param_1 + 0x14);
  if (uVar8 != 0 || 0xffff < uVar5) {
    uVar4 = *(uint *)(param_1 + 0x2c) & 0xf000;
    if (uVar4 != 0x8000) {
      uVar9 = blkid_probe_is_wholedisk();
      uVar4 = (uint)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        return 1;
      }
      uVar5 = *(uint *)(param_1 + 0x10);
      uVar8 = *(uint *)(param_1 + 0x14);
    }
    uVar5 = uVar5 >> 9 | uVar8 << 0x17;
    uVar6 = uVar5 - 1;
    uVar5 = (((uVar8 >> 9) - 1) + (uint)(uVar5 != 0)) * 0x200 | uVar6 >> 0x17;
    iVar7 = uVar6 * 0x200;
    pcVar1 = (char *)FUN_00019e60(param_1,uVar4,iVar7,uVar5,6,0);
    if (pcVar1 == (char *)0x0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0) {
        return -*piVar3;
      }
    }
    else if (((*pcVar1 == 'J') && (pcVar1[1] == 'M')) &&
            (iVar2 = FUN_000260a4(param_1,"%u.%u",pcVar1[3],pcVar1[2]), iVar2 == 0)) {
      iVar7 = FUN_0001a6ac(param_1,2,iVar7,uVar5,2,pcVar1);
      return (uint)(iVar7 != 0);
    }
  }
  return 1;
}
