// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 jpeg_quality_scaling、__isoc99_sscanf、jpeg_add_quant_table，操作全局量 DAT_000260b0、DAT_00015824，根据条件分支处理，包含循环遍历。
// 名称：FUN_000126c8
// 地址：0x126c8
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 FUN_000126c8(undefined4 param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char local_2d;
  undefined4 local_2c [2];

  puVar5 = &DAT_000260b0;
  local_2c[0] = 0x4b;
  do {
    if (*param_2 == '\0') {
      uVar2 = jpeg_quality_scaling(local_2c[0]);
      *puVar5 = uVar2;
    }
    else {
      local_2d = ',';
      iVar3 = __isoc99_sscanf(param_2,&DAT_00015824,local_2c,&local_2d);
      if ((iVar3 < 1) || (local_2d != ',')) {
        return 0;
      }
      uVar2 = jpeg_quality_scaling(local_2c[0]);
      *puVar5 = uVar2;
      do {
        pcVar4 = param_2 + 1;
        cVar1 = *param_2;
        if (cVar1 == '\0') break;
        param_2 = pcVar4;
      } while (cVar1 != ',');
    }
    puVar5 = puVar5 + 1;
    if (puVar5 == &stderr) {
      jpeg_add_quant_table(param_1,0,&DAT_00015850,DAT_000260b0,param_3);
      jpeg_add_quant_table(param_1,1,&DAT_00015950,DAT_000260b4,param_3);
      return 1;
    }
  } while( true );
}
