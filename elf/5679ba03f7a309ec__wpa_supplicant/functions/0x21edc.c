// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c45b4、FUN_000c3c38、FUN_000c4584、FUN_000204c8，使用字符串 "Cannot determine operating class and channel"，并访问全局量 LAB_00021f4c，根据条件分支处理。
// 名称：FUN_00021edc
// 地址：0x21edc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00021edc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,char *param_6)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;

  iVar2 = FUN_000c45b4(param_2,param_3,0x3d,param_4,param_1,param_2,param_3);
  if ((iVar2 == 0) || (*(byte *)(iVar2 + 1) < 0x16)) {
    iVar6 = 0;
    uVar5 = 0;
  }
  else {
    iVar6 = iVar2 + 2;
    bVar4 = *(byte *)(iVar2 + 3) & 3;
    uVar5 = 1;
    if ((bVar4 != 1) && (uVar5 = 0xffffffff, bVar4 != 3)) {
      uVar5 = 0;
    }
  }
  iVar2 = FUN_000c45b4(param_2,param_3,0xc0);
  if ((iVar2 == 0) || (*(byte *)(iVar2 + 1) < 5)) {
    iVar7 = 0;
  }
  else {
    cVar1 = *(char *)(iVar2 + 2);
    iVar7 = iVar2 + 2;
    if ((cVar1 == '\x02') || (cVar1 == '\x03')) goto LAB_00021f4c;
    if (cVar1 == '\x01') {
      if (*(byte *)(iVar2 + 4) != 0) {
        iVar2 = (uint)*(byte *)(iVar2 + 4) - (uint)*(byte *)(iVar2 + 3);
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        if (iVar2 == 8) {
          cVar1 = '\x02';
        }
        else {
          cVar1 = '\x03';
        }
      }
      goto LAB_00021f4c;
    }
  }
  cVar1 = '\0';
LAB_00021f4c:
  iVar2 = FUN_000c3c38(param_1,uVar5,cVar1,param_4,param_5);
  if (iVar2 == 5) {
    pcVar3 = "Cannot determine operating class and channel";
  }
  else {
    cVar1 = FUN_000c4584(param_1,iVar6 != 0,iVar7 != 0);
    *param_6 = cVar1;
    if (cVar1 != '\0') {
      return 0;
    }
    pcVar3 = "Cannot determine phy type";
  }
  FUN_000204c8(2,pcVar3);
  return 0xffffffff;
}
