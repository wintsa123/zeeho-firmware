// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 speasyconnect::atomic::add、FUN_0001866c、std::__cxx11::string::_M_dispose、FUN_00018680、fprintf，使用字符串 "%s[Error]"，并访问全局量 LAB_00014260，根据条件分支处理。
// 名称：FUN_0001421c
// 地址：0x1421c
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_0001421c(int param_1,int *param_2)

{
  FILE *param0;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_58;
  int *local_54;
  int *local_50;
  void *local_4c;
  char *local_38;
  int local_34;

  iVar3 = *(int *)(param_1 + 4);
  local_58 = 0;
  local_54 = (int *)0x0;
  piVar1 = *(int **)(iVar3 + 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    speasyconnect::atomic::add(piVar1,1);
    local_54 = *(int **)(iVar3 + 8);
    local_58 = *(undefined4 *)(iVar3 + 4);
    if (local_54 != (int *)0x0) {
      (**(code **)(*param_2 + 0x10))((string *)&local_50,param_2);
      FUN_0001866c((string *)&local_38);
      iVar3 = std::operator==((string *)&local_50,(string *)&local_38);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (iVar3 == 0) {
        (**(code **)(*param_2 + 0x10))((string *)&local_50,param_2);
        FUN_00018680((string *)&local_38);
        iVar3 = std::operator==((string *)&local_50,(string *)&local_38);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        if (iVar3 == 0) {
          fprintf(stderr,"%s[Error]","[ECS][EasyConnectManagerClient]");
          param0 = stderr;
          (**(code **)(*param_2 + 0x10))((string *)&local_38,param_2);
          fprintf(param0,"unhandle notify:%s",local_38);
          fputc(10,stderr);
          std::__cxx11::string::_M_dispose();
        }
        else {
          (**(code **)(*local_54 + 0xc))(local_54,param_2[2]);
        }
      }
      else {
        puts("[ESC]--------------- ActivatedSuccessNotify::name()");
        pvVar2 = operator_new(0x34);
        FUN_000139bc();
        local_4c = pvVar2;
        local_50 = operator_new(8);
        *local_50 = 1;
        local_50[1] = 0;
        (**(code **)(*local_54 + 8))(local_54,(string *)&local_50);
        if (local_50 != (int *)0x0) {
          speasyconnect::atomic::add((atomic *)&local_38,local_50,-1,local_50 + 1,0);
          if (local_38 == (char *)0x0) {
            if (local_34 == 0) {
              if (local_50 != (int *)0x0) {
                operator_delete(local_50,8);
              }
              local_50 = (int *)0x0;
            }
            if (local_4c != (void *)0x0) {
              operator_delete(local_4c,4);
            }
          }
        }
      }
      goto LAB_00014260;
    }
  }
  fprintf(stderr,"%s[Warn]","[ECS][EasyConnectManagerClient]");
  fputs("process notify failed: main callback is null",stderr);
  fputc(10,stderr);
LAB_00014260:
  FUN_000141dc(&local_58);
  return;
}
