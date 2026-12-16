// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0007203c、FUN_00071f8e、snprintf、FUN_0001c9da、FUN_000256e6，使用字符串 ""pin=%s"，并访问全局量 LAB_000720f4_1，根据条件分支处理。
// 名称：FUN_00072708
// 地址：0x72708
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00072708(int param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  char *param0;
  char acStack_e8 [200];
  undefined1 auStack_20 [4];

  if (*(int *)(param_1 + 0xa74) == 0) {
    if (param_3 != (char *)0x0) {
      FUN_0007203c();
      iVar1 = FUN_00071f8e(param_1,1,param_2);
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 0x2c0) = 1;
        uVar2 = snprintf(acStack_e8,200,"\"pin=%s",param_3);
        if (uVar2 < 200) {
          param0 = acStack_e8 + uVar2;
          if (param_4 != (undefined4 *)0x0) {
            puVar3 = (undefined1 *)
                     snprintf(param0,(size_t)(auStack_20 + -(int)param0),
                              " new_ssid=%s new_auth=%s new_encr=%s new_key=%s",(char *)*param_4,
                              (char *)param_4[1],(char *)param_4[2],(char *)param_4[3]);
            if ((int)puVar3 < 0) {
              return 0xffffffff;
            }
            if (auStack_20 + -(int)param0 <= puVar3) {
              return 0xffffffff;
            }
            param0 = param0 + (int)puVar3;
          }
          puVar3 = (undefined1 *)snprintf(param0,(size_t)(auStack_20 + -(int)param0),"\"");
          if (((-1 < (int)puVar3) && (puVar3 < auStack_20 + -(int)param0)) &&
             (iVar4 = FUN_0001c9da(iVar1,"phase1",acStack_e8,0), -1 < iVar4)) {
            if (*(int *)(param_1 + 0xcfc) != 0) {
              *(int *)(iVar1 + 0x1fc) = *(int *)(param_1 + 0xcfc);
            }
            FUN_000256e6(0x78,0,&LAB_000720f4_1,param_1,0);
            FUN_00071ed0(param_1,iVar1,param_2);
            return 0;
          }
        }
      }
    }
  }
  else {
    FUN_000204c8(2,
                 "WPS: Reject request to start Registrar(as station) operation while AP mode is enabled"
                );
  }
  return 0xffffffff;
}
