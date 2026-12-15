// 功能：实现 afc_file_open：初始化、分配或创建对象并建立所需关联；调用 strlen、malloc、FUN_0001aee0、memcpy、FUN_0001af10，使用字符串 "afc_file_open"，根据条件分支处理，读写参数对象字段。
// 名称：afc_file_open
// 地址：0x1b904
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int afc_file_open(int *param_1,char *param_2,undefined4 param_3,undefined8 *param_4)

{
  size_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int local_28;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    iVar4 = 7;
  }
  else {
    uStack_1c = 0;
    local_28 = 0;
    local_20 = param_3;
    sVar1 = strlen(param_2);
    local_24 = malloc(sVar1 + 9);
    *param_4 = 0;
    FUN_0001aee0(param_1);
    *local_24 = local_20;
    local_24[1] = uStack_1c;
    sVar1 = strlen(param_2);
    puVar5 = local_24;
    memcpy(local_24 + 2,param_2,sVar1);
    sVar1 = strlen(param_2);
    *(undefined1 *)((int)puVar5 + sVar1 + 8) = 0;
    sVar1 = strlen(param_2);
    uVar7 = 0;
    uVar6 = 0;
    iVar2 = sVar1 + 9;
    puVar5 = local_24;
    piVar8 = &local_28;
    puVar3 = (undefined4 *)FUN_0001af10(param_1);
    free(local_24);
    if (puVar3 == (undefined4 *)0x0) {
      local_24 = puVar3;
      iVar4 = FUN_0001b044(param_1,&local_24,&local_28);
      if (((iVar4 == 0) && (local_28 != 0)) && (local_24 != (undefined4 *)0x0)) {
        FUN_0001b3ec(param_1);
        *(undefined4 *)param_4 = *local_24;
        *(undefined4 *)((int)param_4 + 4) = local_24[1];
        free(local_24);
      }
      else {
        free(local_24);
        debug_info_real("afc_file_open","src/afc.c",0x291,"Didn\'t get any further data",puVar5,
                        iVar2,uVar6,uVar7,piVar8);
        FUN_0001b3ec(param_1);
      }
    }
    else {
      iVar4 = 0x20;
      debug_info_real("afc_file_open","src/afc.c",0x27f,"Didn\'t receive a response to the command",
                      puVar5,iVar2,uVar6,uVar7,piVar8);
      FUN_0001b3ec(param_1);
    }
  }
  return iVar4;
}
