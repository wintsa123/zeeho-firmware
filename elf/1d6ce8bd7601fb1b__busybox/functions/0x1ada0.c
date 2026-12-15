// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080db4、FUN_0001a79c、FUN_0009ed5c、FUN_00080e00、FUN_000974c8，使用字符串 "image size is too big"，并访问全局量 LAB_0001add6，根据条件分支处理。
// 名称：FUN_0001ada0
// 地址：0x1ada0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8 FUN_0001ada0(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;

  if (param_2 == 0) {
    uVar7 = FUN_00080db4(param_1,0,0,0,2,0);
    uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
  }
  else {
    uVar7 = FUN_0001a79c(param_2,10,0xffffffff,0x7fffffff,0);
    uVar2 = (uint)((ulonglong)uVar7 >> 0x20);
    uVar5 = (uint)uVar7;
    bVar6 = uVar2 < 0x200000;
    if (uVar2 == 0x1fffff) {
      bVar6 = uVar5 != 0xffffffff;
    }
    if (!bVar6) {
      pcVar1 = "image size is too big";
      goto LAB_0001add6;
    }
    iVar4 = uVar5 * 0x400;
    uVar5 = uVar2 << 10 | uVar5 >> 0x16;
    uVar8 = FUN_0009ed5c(param_1,uVar2,iVar4 + -1,(uVar5 - 1) + (uint)(iVar4 != 0),0);
    iVar3 = (int)((ulonglong)uVar8 >> 0x20) + 1;
    uVar7 = CONCAT44(iVar3,iVar4);
    if ((iVar3 != 0 || (int)uVar8 != -1) && (uVar7 = CONCAT44(iVar3,iVar4), param_3 != 0)) {
      FUN_00080e00(param_1,&DAT_000a750b,1);
      uVar7 = CONCAT44(extraout_r1,iVar4);
    }
  }
  FUN_00080db4(param_1,(int)((ulonglong)uVar7 >> 0x20),0,0,0,param_2);
  if (uVar5 != 0 || 0x3fff < (uint)uVar7) {
    return CONCAT44(uVar5,(uint)uVar7);
  }
  pcVar1 = "image is too small";
LAB_0001add6:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar1);
}
