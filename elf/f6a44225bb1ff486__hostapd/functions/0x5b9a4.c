// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_00033cfc、FUN_00078ef0、FUN_00078e40、FUN_00078f3a，使用字符串 "wi-fi_tech"，并访问全局量 LAB_0005ba3a，根据条件分支处理。
// 名称：FUN_0005b9a4
// 地址：0x5b9a4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005b9a4(int param_1,int param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;

  if (*(char **)(param_1 + 0xacc) != (char *)0x0) {
    sVar1 = strlen(*(char **)(param_1 + 0xacc));
    param_3 = param_3 + sVar1;
  }
  iVar2 = FUN_00033cfc(param_3 + 200);
  if (iVar2 == 0) {
    return 0;
  }
  FUN_00078ef0(iVar2,0);
  FUN_00078e40(iVar2,"wi-fi_tech","infra");
  FUN_00078f3a(iVar2);
  if (*(int *)(param_1 + 0xacc) == 0) {
    FUN_00078ef0(iVar2,"discovery");
    if ((*(int *)(param_2 + 0x24) == 0) || (*(byte *)(param_1 + 8) < 2)) {
      iVar3 = FUN_00078e50(iVar2,"ssid",param_2,*(undefined4 *)(param_2 + 0x20));
      if (-1 < iVar3) {
        if (*(int *)(param_2 + 0x24) != 0) {
          if (1 < *(byte *)(param_1 + 8)) goto LAB_0005ba3a;
          goto LAB_0005ba4a;
        }
        goto LAB_0005ba60;
      }
    }
    else {
LAB_0005ba3a:
      iVar3 = FUN_00078e94(iVar2,"ssid64",param_2,*(undefined4 *)(param_2 + 0x20));
      if (-1 < iVar3) {
LAB_0005ba4a:
        if (0 < *(int *)(param_2 + 0x24)) {
          FUN_00078f3a(iVar2);
          FUN_00078e30(iVar2,"ssid_charset",*(undefined4 *)(param_2 + 0x24));
        }
LAB_0005ba60:
        FUN_00078f10(iVar2);
        goto LAB_0005b9fa;
      }
    }
    iVar3 = 0;
    FUN_00033dac(iVar2);
  }
  else {
    FUN_000337a0(2,"DPP: TESTING - discovery override: \'%s\'");
    FUN_0005b98c(iVar2,"\"discovery\":");
    FUN_0005b98c(iVar2,*(undefined4 *)(param_1 + 0xacc));
LAB_0005b9fa:
    FUN_00078f3a(iVar2);
    iVar3 = iVar2;
  }
  return iVar3;
}
