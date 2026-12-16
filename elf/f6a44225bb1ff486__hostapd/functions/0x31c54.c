// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a、FUN_000337a0、FUN_00032538、FUN_00033cfc、FUN_0003176c，使用字符串 "Request LCI: Destination address is not conne…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00031c54
// 地址：0x31c54
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00031c54(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int extraout_r2;
  char cVar3;
  uint extraout_r3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;

  piVar6 = param_1;
  uVar7 = param_2;
  iVar1 = FUN_00027d9a();
  uVar4 = extraout_r3;
  if ((iVar1 == 0) || (uVar4 = *(uint *)(iVar1 + 0x20), -1 < (int)(uVar4 << 0x1a))) {
    pcVar2 = "Request LCI: Destination address is not connected";
    iVar1 = extraout_r2;
  }
  else {
    uVar4 = (uint)*(byte *)(iVar1 + 0x13d);
    iVar1 = uVar4 << 0x1b;
    if (iVar1 < 0) {
      iVar5 = (uint)*(byte *)((int)param_1 + 0x903) << 0x1f;
      if (iVar5 < 0) {
        FUN_000337a0(2,"Request LCI: LCI request is already in process, overriding",iVar1,iVar5,
                     piVar6,uVar7);
        *(byte *)((int)param_1 + 0x903) = *(byte *)((int)param_1 + 0x903) & 0xfe;
        FUN_00032538(0x31725,param_1,0);
      }
      iVar1 = FUN_00033cfc(0xf);
      if (iVar1 == 0) {
        return -1;
      }
      cVar3 = *(char *)((int)param_1 + 0x901) + '\x01';
      if (cVar3 == '\0') {
        cVar3 = '\x01';
      }
      *(char *)((int)param_1 + 0x901) = cVar3;
      FUN_0003176c(iVar1,5);
      FUN_0003176c(iVar1,0);
      FUN_0003176c(iVar1,*(undefined1 *)((int)param_1 + 0x901));
      FUN_00031796(iVar1,0);
      FUN_0003176c(iVar1,0x26);
      FUN_0003176c(iVar1,8);
      FUN_0003176c(iVar1,1);
      FUN_0003176c(iVar1,0);
      FUN_0003176c(iVar1,8);
      FUN_0003176c(iVar1,1);
      FUN_0003176c(iVar1,4);
      FUN_0003176c(iVar1,2);
      FUN_00031796(iVar1,0xffff);
      iVar5 = FUN_00023998(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2,
                           *(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      FUN_00033dac(iVar1);
      if (iVar5 == 0) {
        *(byte *)((int)param_1 + 0x903) = *(byte *)((int)param_1 + 0x903) | 1;
        FUN_0003247e(5,0,0x31725,param_1,0);
        return 0;
      }
      return iVar5;
    }
    pcVar2 = "Request LCI: Station does not support LCI in RRM";
  }
  FUN_000337a0(3,pcVar2,iVar1,uVar4,piVar6,uVar7);
  return -1;
}
