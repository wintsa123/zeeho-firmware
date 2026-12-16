// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Module、ft_module_get_service，使用字符串 "tt-cmaps"，并访问全局量 DAT_000509c0，根据条件分支处理。
// 名称：FUN_0002c4b8
// 地址：0x2c4b8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c4b8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  puVar3 = (undefined1 *)param_1[3];
  uVar1 = *(undefined4 *)(*(int *)(*param_1 + 0x60) + 4);
  *param_2 = 0;
  param_2[1] = 0;
  if (puVar3 != cff_cmap_unicode_class_rec && puVar3 != cff_cmap_encoding_class_rec) {
    uVar1 = FT_Get_Module(uVar1,&DAT_000509c0);
    puVar2 = (undefined4 *)ft_module_get_service(uVar1,"tt-cmaps");
    if ((puVar2 != (undefined4 *)0x0) && ((code *)*puVar2 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0002c50a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)*puVar2)(param_1,param_2);
      return uVar1;
    }
  }
  return 0;
}
