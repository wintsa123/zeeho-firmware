// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000331e2、FUN_00034734、FUN_000310a8、FUN_0003cd9c，使用字符串 "%##s: bad signature"，并访问全局量 LAB_0002923a，根据条件分支处理。
// 名称：FUN_0002921c
// 地址：0x2921c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002921c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar2 = FUN_000331e2(param_2,param_3);
  if (iVar2 != 0) {
    for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_2 + 10); iVar6 = iVar6 + 1) {
      iVar2 = FUN_00034734(param_1,param_2,iVar2,param_3,0,0x80,param_1 + 0x7fdc);
      if (iVar2 == 0) break;
      if ((*(char *)(param_1 + 0x7fe0) != -0x10) && (*(short *)(param_1 + 0x7fe2) == 0xfa)) {
        iVar2 = *(int *)(param_1 + 0x8000) + 4;
        uVar5 = (uint)*(ushort *)(param_1 + 0x7fec) + iVar2;
        uVar4 = FUN_000310a8(iVar2,uVar5);
        if ((((uVar4 < 0x101) && (iVar2 = iVar2 + uVar4, iVar2 + 6U <= uVar5)) &&
            (iVar2 + 8U <= uVar5)) &&
           (((iVar2 + 10U <= uVar5 &&
             (uVar4 = (uint)CONCAT11(*(undefined1 *)(iVar2 + 8),*(undefined1 *)(iVar2 + 9)) +
                      iVar2 + 10U, uVar4 <= uVar5)) &&
            ((uVar4 + 2 <= uVar5 && (uVar4 + 4 <= uVar5)))))) {
          sVar1 = CONCAT11(*(undefined1 *)(uVar4 + 2),*(undefined1 *)(uVar4 + 3));
          if (sVar1 == 0x10) {
            FUN_0003cd9c(0,"%##s: bad signature",param_4);
            uVar3 = 0xfffeffe8;
            goto LAB_0002923a;
          }
          if (sVar1 == 0x11) {
            FUN_0003cd9c(0,"%##s: bad key",param_4);
            uVar3 = 0xfffeffe7;
            goto LAB_0002923a;
          }
          if (sVar1 == 0x12) {
            FUN_0003cd9c(0,"%##s: bad time",param_4);
            uVar3 = 0xfffeffe9;
            goto LAB_0002923a;
          }
          if (sVar1 != 0) {
            FUN_0003cd9c(0,"%##s: unknown tsig error %d",param_4);
            uVar3 = 0xfffeffff;
            goto LAB_0002923a;
          }
        }
        break;
      }
      *(char *)(param_1 + 0x7fe0) = '\0';
    }
  }
  uVar3 = 0;
LAB_0002923a:
  *(undefined1 *)(param_1 + 0x7fe0) = 0;
  return uVar3;
}
