// 功能：实现 acc_get_device_num：查询、读取或获取所需数据；调用 coprocessor_movefromRt、FUN_00019fd8、FUN_0002881c、ExclusiveAccess、hasExclusiveAccess，使用字符串 "unknown device type %u"，并访问全局量 DAT_000423fc，根据条件分支处理。
// 名称：acc_get_device_num
// 地址：0x2cd4c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_get_device_num(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  piVar3 = *(int **)((undefined *)0x40 + iVar2);
  if (5 < param_1) {
                    /* WARNING: Subroutine does not return */
    FUN_00019fd8("unknown device type %u",param_1,iVar2,(undefined *)0x40,param_4);
  }
  FUN_0002881c();
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = DAT_000423fc == 0;
    if (!bVar4) goto LAB_0002cd80;
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 1;
  DataMemoryBarrier(0x1b);
  bVar4 = true;
LAB_0002cd80:
  if (!bVar4) {
    FUN_000258e4(&DAT_000423fc);
  }
  iVar1 = FUN_0002c34c(param_1,1);
  iVar2 = DAT_000423fc;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423fc);
    bVar4 = (bool)hasExclusiveAccess(0x423fc);
  } while (!bVar4);
  DAT_000423fc = 0;
  if (iVar2 < 0) {
    FUN_00025a80();
  }
  if (((piVar3 == (int *)0x0) || (*piVar3 != iVar1)) || (piVar3[1] == 0)) {
    return DAT_00042464;
  }
  return *(undefined4 *)(piVar3[1] + 8);
}
