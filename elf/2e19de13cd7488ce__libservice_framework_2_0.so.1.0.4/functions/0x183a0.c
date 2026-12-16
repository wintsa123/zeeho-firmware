// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001631c、FUN_00018f64、std::__cxx11::string::string、FUN_000192b0、std::__cxx11::string::_M_dispose，使用字符串 "[ServiceFramework]"，并访问全局量 LAB_00018488，根据条件分支处理。
// 名称：FUN_000183a0
// 地址：0x183a0
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000183a0(undefined4 *param_1,int param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  char *pcVar5;
  string *psVar6;
  undefined1 auStack_68 [4];
  int local_64;
  undefined4 *local_60;
  void *local_5c;
  undefined1 auStack_58 [24];
  int *local_40;
  undefined4 local_3c;

  FUN_0001631c(auStack_58,"[ServiceFramework]","Discoverer_Binder","bindTo",0);
  psVar6 = (string *)(param_3 + 6);
  uVar2 = FUN_00018f64();
  std::__cxx11::string::string((string *)&local_40,psVar6);
  FUN_000192b0(auStack_68,uVar2,(string *)&local_40);
  std::__cxx11::string::_M_dispose();
  if (local_64 == 0) {
    __android_log_print(4,"[ServiceFramework][Discoverer_Binder]","create service proxy,service[%s]"
                        ,*param_3);
    std::__cxx11::string::string((string *)&local_40,psVar6);
    pvVar3 = operator_new(0xcc);
    FUN_00018d28(pvVar3,(string *)&local_40,param_4);
    local_5c = pvVar3;
    local_60 = operator_new(4);
    *local_60 = 1;
    FUN_0001820e(auStack_68);
    FUN_0001823e(&local_60);
    std::__cxx11::string::_M_dispose();
    iVar4 = FUN_000188a0(local_64);
    if (iVar4 != 0) {
      uVar2 = FUN_00018f64();
      FUN_000190fc(uVar2,psVar6,auStack_68);
      goto LAB_00018488;
    }
    uVar2 = param_3[6];
    pcVar5 = "create service proxy failed,connect master service faild[%s]";
  }
  else {
LAB_00018488:
    if (*(char *)(param_2 + 4) == '\0') {
      *(undefined1 *)(param_2 + 4) = 1;
      FUN_00017fd8(param_2);
    }
    iVar4 = FUN_00018ad0(local_64,param_3,param_4,param_5);
    if (-1 < iVar4) {
      pvVar3 = operator_new(0xc);
      FUN_00017644(pvVar3,local_64 + 4,param_3,iVar4,param_6);
      FUN_00017fa8(&local_40,pvVar3);
      param_1[1] = local_3c;
      *param_1 = local_40;
      if (local_40 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_40);
          bVar1 = (bool)hasExclusiveAccess(local_40);
        } while (!bVar1);
        *local_40 = *local_40 + 1;
        DataMemoryBarrier(0x1b);
      }
      FUN_00017a7e(&local_40);
      goto LAB_00018468;
    }
    uVar2 = *param_3;
    pcVar5 = "create service proxy failed,connect sub service faild[%s]";
  }
  __android_log_print(4,"[ServiceFramework][Discoverer_Binder]",pcVar5,uVar2);
  FUN_00017fa8(param_1,0);
LAB_00018468:
  FUN_0001823e(auStack_68);
  FUN_000163f4(auStack_58);
  return param_1;
}
