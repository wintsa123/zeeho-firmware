// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00196590、strlen、FUN_001954e4、FUN_0019c0cc、FUN_001a9058，使用字符串 "%s?%s"，并访问全局量 DAT_003624e8，根据条件分支处理。
// 名称：FUN_001b14c8
// 地址：0x1b14c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b14c8(int *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  size_t sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *local_34;
  int local_30;
  undefined4 local_2c [2];

  iVar7 = *param_1;
  local_34 = (char *)0x0;
  iVar5 = *(int *)(iVar7 + 0xe54);
  iVar6 = param_1[0x69];
  uVar1 = *(undefined4 *)(iVar7 + 0xe50);
  *param_2 = 1;
  if (iVar5 == 0) {
    pcVar2 = (char *)(*DAT_003624e8)();
  }
  else {
    pcVar2 = (char *)FUN_00196590("%s?%s",uVar1);
  }
  iVar5 = 0x1b;
  if (pcVar2 != (char *)0x0) {
    sVar3 = strlen(pcVar2);
    if (sVar3 < 3) {
      local_2c[0] = 0;
      local_34 = "";
      (*DAT_003624e0)(pcVar2);
      pcVar2 = (char *)0x0;
    }
    else {
      iVar5 = FUN_001954e4(iVar7,pcVar2 + 2,0,&local_34,local_2c,0);
      (*DAT_003624e0)(pcVar2);
      if (iVar5 != 0) {
        return iVar5;
      }
      pcVar2 = local_34;
    }
    iVar4 = FUN_0019c0cc(local_2c[0]);
    do {
      iVar5 = FUN_001a9058(param_1,iVar6,local_34,iVar4,&local_30);
      if ((iVar5 != 0) || (iVar5 = FUN_001a941c(param_1,2,local_34,local_30), iVar5 != 0))
      goto LAB_001b1580;
      iVar4 = iVar4 - local_30;
      local_34 = local_34 + local_30;
      if (iVar4 < 1) {
        (*DAT_003624e0)(pcVar2,0xffffffff,iVar6);
        iVar5 = FUN_001a96d0(iVar6,param_1,"\r\n");
        if (iVar5 == 0) {
          iVar5 = FUN_001a941c(param_1,2,"\r\n");
          if (iVar5 == 0) {
            FUN_001aeeb8(iVar7,0,0xffffffff,0xffffffff,0,0xffffffff);
            return 0;
          }
          return iVar5;
        }
        goto LAB_001b1588;
      }
      iVar5 = FUN_0019af08(0xffffffff,0xffffffff,iVar6,100);
    } while (-1 < iVar5);
    iVar5 = 0x37;
LAB_001b1580:
    (*DAT_003624e0)(pcVar2);
LAB_001b1588:
    FUN_001a9238(iVar7,"Failed sending Gopher request");
  }
  return iVar5;
}
