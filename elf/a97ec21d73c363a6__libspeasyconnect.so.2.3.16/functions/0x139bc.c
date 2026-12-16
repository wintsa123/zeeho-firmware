// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputs、fputc、service_framework::Discoverer::self、FUN_000164b4，使用字符串 "Binder"，并访问全局量 PTR_FUN_00012ddc_1_0002c3c4，根据条件分支处理。
// 名称：FUN_000139bc
// 地址：0x139bc
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

undefined4 * FUN_000139bc(undefined4 *param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *local_78;
  undefined4 *local_74;
  undefined1 *local_70;
  undefined4 uStack_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  undefined4 uStack_3c;
  undefined1 local_38 [20];

  *param_1 = &PTR_FUN_00012ddc_1_0002c3c4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  local_68[0] = 0;
  local_50[0] = 0;
  local_38[0] = 0;
  local_70 = local_68;
  uStack_6c = 0;
  local_58 = local_50;
  uStack_54 = 0;
  local_40 = local_38;
  uStack_3c = 0;
  std::__cxx11::string::operator=((string *)&local_40,"Binder");
  std::__cxx11::string::operator=((string *)&local_70,"easyconnect.accessory");
  std::__cxx11::string::operator=((string *)&local_58,"easyconnect.manager");
  do {
    fprintf(stderr,"%s[Info]","[ECS][EasyConnectClient]");
    fputs("bindTo service:[easyconnect.accessory]",stderr);
    fputc(10,stderr);
    piVar2 = (int *)service_framework::Discoverer::self();
    pcVar4 = *(code **)(*piVar2 + 4);
    uVar3 = FUN_000164b4();
    (*pcVar4)(&local_78,piVar2,(string *)&local_70,uVar3,500,0xffffffff);
    if (param_1[1] != 0) {
      FUN_00013948(param_1 + 1);
    }
    param_1[2] = local_74;
    param_1[1] = local_78;
    if (local_78 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_78);
        bVar1 = (bool)hasExclusiveAccess(local_78);
      } while (!bVar1);
      *local_78 = *local_78 + 1;
      DataMemoryBarrier(0x1b);
      if (local_78 != (int *)0x0) {
        FUN_00013948(&local_78);
      }
    }
  } while (param_1[2] == 0);
  local_74 = operator_new(8);
  *local_74 = &PTR_LAB_00012cfc_1_0002c3ac;
  local_74[1] = param_1;
  local_78 = operator_new(4);
  *local_78 = 1;
  if (param_1[3] != 0) {
    FUN_00013982(param_1 + 3);
  }
  param_1[4] = local_74;
  param_1[3] = local_78;
  if (local_78 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_78);
      bVar1 = (bool)hasExclusiveAccess(local_78);
    } while (!bVar1);
    *local_78 = *local_78 + 1;
    DataMemoryBarrier(0x1b);
    if (local_78 != (int *)0x0) {
      FUN_00013982(&local_78);
    }
  }
  (**(code **)(*(int *)param_1[2] + 0xc))((int *)param_1[2],param_1 + 3);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return param_1;
}
