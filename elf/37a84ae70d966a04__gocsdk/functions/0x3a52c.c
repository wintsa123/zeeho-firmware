// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fopen、FUN_0001e62c、get_log_level、__android_log_print、fseek，使用字符串 "cannot open config file:%s "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0003a52c
// 地址：0x3a52c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003a52c(char *param_1)

{
  int iVar1;
  FILE *__stream;
  size_t sVar2;
  void *__ptr;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined **ppuVar8;
  int *piVar9;
  int *local_38;

  iVar1 = __stack_chk_guard;
  __stream = fopen(param_1,"r");
  if (__stream == (FILE *)0x0) {
    iVar6 = FUN_0001e62c();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_00088cf8,"cannot open config file:%s\n",param_1);
    }
    ppuVar8 = &PTR_s_LV_power__000b0ba0;
    puVar7 = (undefined4 *)(indicates + 0x1c8);
    do {
      ppuVar8 = ppuVar8 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *ppuVar8;
    } while (ppuVar8 != &PTR_DAT_000b0e00);
    ppuVar8 = (undefined **)0xb09d4;
    puVar7 = (undefined4 *)(hfp_connect_device + 0x20);
    do {
      ppuVar8 = ppuVar8 + 1;
      puVar7 = puVar7 + 1;
      *puVar7 = *ppuVar8;
    } while (ppuVar8 != &PTR_s_LV_power__000b0ba0);
  }
  else {
    fseek(__stream,0,2);
    sVar2 = ftell(__stream);
    fseek(__stream,0,0);
    __ptr = malloc(sVar2 + 1);
    sVar2 = fread(__ptr,1,sVar2,__stream);
    fclose(__stream);
    *(undefined1 *)((int)__ptr + sVar2) = 0;
    piVar9 = (int *)(indicates + 0x1c8);
    piVar4 = piVar9;
    do {
      piVar4 = piVar4 + 1;
      *piVar4 = 0;
    } while (piVar4 != (int *)(commands + 0x25c));
    puVar7 = (undefined4 *)(hfp_connect_device + 0x20);
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
    } while (puVar7 != (undefined4 *)(indicates + 0x1c8));
    FUN_0003a494(__ptr);
    free(__ptr);
    iVar6 = 0;
    ppuVar8 = &default_commands;
    local_38 = (int *)(hfp_connect_device + 0x20);
    do {
      while (piVar9 = piVar9 + 1, *piVar9 == 0) {
        iVar3 = FUN_0001e62c();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_00088cf8,"cannot find %d:%s in config,set to default:%s",iVar6,
                              (&cmd_regs)[iVar6],*ppuVar8);
        }
        puVar5 = *ppuVar8;
        iVar6 = iVar6 + 1;
        ppuVar8 = ppuVar8 + 1;
        *piVar9 = (int)puVar5;
        if (iVar6 == 0x98) goto LAB_0003a610;
      }
      iVar6 = iVar6 + 1;
      ppuVar8 = ppuVar8 + 1;
    } while (iVar6 != 0x98);
LAB_0003a610:
    iVar6 = 0;
    ppuVar8 = &default_indicates;
    do {
      while (local_38 = local_38 + 1, *local_38 == 0) {
        iVar3 = FUN_0001e62c();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_00088cf8,"cannot find %d:%s in config,set to default:%s",iVar6,
                              (&ind_regs)[iVar6],*ppuVar8);
        }
        puVar5 = *ppuVar8;
        iVar6 = iVar6 + 1;
        ppuVar8 = ppuVar8 + 1;
        *local_38 = (int)puVar5;
        if (iVar6 == 0x73) goto LAB_0003a650;
      }
      iVar6 = iVar6 + 1;
      ppuVar8 = ppuVar8 + 1;
    } while (iVar6 != 0x73);
LAB_0003a650:
    iVar6 = FUN_0001e62c();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      __android_log_print(4,&DAT_00088cf8,"command_head:%s",commands._0_4_);
    }
    iVar6 = FUN_0001e62c();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_00088cf8,"ind_head:%s",indicates._0_4_);
        return;
      }
      goto LAB_0003a76c;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0003a76c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
