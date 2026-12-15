// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000986b4、software_interrupt、FUN_000850cc、FUN_0008e1d4、FUN_0009eeb0，根据条件分支处理，返回处理结果。
// 名称：FUN_000866dc
// 地址：0x866dc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000866dc(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1104 [28];
  int local_10e8;
  int iStack_10e4;
  int local_1088;
  int iStack_1084;
  int local_1080;
  int iStack_107c;
  int local_1020;
  int iStack_101c;
  undefined1 auStack_1018 [4096];

  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x16;
  }
  else {
    software_interrupt(0);
    iVar2 = FUN_000850cc(param_1,0x2a0800);
    if (-1 < iVar2) {
      FUN_0008e1d4(auStack_1104,iVar2);
      iVar3 = FUN_0009eeb0(auStack_1104,auStack_1018,0xfff);
      if (-1 < iVar3) {
        auStack_1018[iVar3] = 0;
        FUN_0008a2ac(iVar2,&local_10e8);
        iVar2 = FUN_0009c2f6(auStack_1018,&local_1080);
        if (-1 < iVar2) {
          if ((iStack_10e4 == iStack_107c && local_10e8 == local_1080) &&
             (iStack_1084 == iStack_101c && local_1088 == local_1020)) {
            software_interrupt(0);
            if (param_2 == 0) {
              uVar4 = FUN_0008b914(auStack_1018);
            }
            else {
              uVar4 = FUN_0008b908(param_2,auStack_1018);
            }
            return uVar4;
          }
          if (iVar2 == 0) {
            puVar1 = (undefined4 *)FUN_000986b4();
            *puVar1 = 0x28;
          }
        }
      }
      software_interrupt(0);
    }
  }
  return 0;
}
