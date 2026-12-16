// 功能：实现 aiot_download_setopt：处理相关业务逻辑；调用 _download_deep_copy_task_desc、core_sha256_init、core_sha256_starts、utils_md5_init、utils_md5_starts，操作全局量 LAB_0001cbe6、LAB_0001cbce，按多分支选择处理路径，读写参数对象字段。
// 名称：aiot_download_setopt
// 地址：0x1cb98
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_download_setopt(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == (int *)0x0) {
    return 0xfffff6f3;
  }
  if (param_3 == (int *)0x0) {
    return 0xfffff6f2;
  }
  puVar3 = (undefined4 *)param_1[3];
  (*(code *)puVar3[0xc])(param_1[0xe]);
  switch(param_2) {
  case 0:
    uVar2 = 2;
    break;
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 5;
    break;
  case 3:
    param_1[1] = (int)param_3;
    goto LAB_0001cbe6;
  case 4:
    *param_1 = (int)param_3;
LAB_0001cbe6:
    uVar2 = 0;
    goto LAB_0001cbce;
  case 5:
    iVar1 = _download_deep_copy_task_desc(puVar3,param_3);
    if (iVar1 == 0) {
      uVar2 = 0xfffff6f1;
      goto LAB_0001cbce;
    }
    param_1[2] = iVar1;
    if (*(char *)(iVar1 + 0x18) == '\x01') {
      iVar1 = (*(code *)*puVar3)(0x6c,&DAT_00039116);
      if (iVar1 == 0) {
        uVar2 = 0xfffff6dd;
        goto LAB_0001cbce;
      }
      core_sha256_init();
      core_sha256_starts(iVar1);
LAB_0001cc16:
      param_1[0xd] = iVar1;
    }
    else if (*(char *)(iVar1 + 0x18) == '\0') {
      iVar1 = (*(code *)*puVar3)(0x58,&DAT_00039116);
      if (iVar1 == 0) {
        uVar2 = 0xfffff6dc;
        goto LAB_0001cbce;
      }
      utils_md5_init();
      utils_md5_starts(iVar1);
      goto LAB_0001cc16;
    }
    uVar2 = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    goto LAB_0001cbce;
  case 6:
    param_1[4] = *param_3;
    goto LAB_0001cc40;
  case 7:
    param_1[5] = *param_3;
LAB_0001cc40:
    uVar2 = 0;
    param_1[9] = 0;
    goto LAB_0001cbce;
  case 8:
    uVar2 = 8;
    break;
  default:
    uVar2 = 0xfffffefe;
    goto LAB_0001cbce;
  }
  uVar2 = core_http_setopt(param_1[7],uVar2,param_3);
LAB_0001cbce:
  (*(code *)puVar3[0xd])(param_1[0xe]);
  return uVar2;
}
