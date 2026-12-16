// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 builtin_strncpy、dfb_core_world、fusion_call_init，使用字符串 "GAL"，并访问全局量 LAB_00017578_1，读写参数对象字段。
// 名称：FUN_0001758c
// 地址：0x1758c
// 组件：libdirectfb_gal.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0001758c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;

  param_6[0x19] = 0x60f;
  param_6[0x1a] = 1;
  *param_6 = 0;
  builtin_strncpy((char *)(param_6 + 0x1b),"GAL ",4);
  builtin_strncpy((char *)(param_6 + 0x1c),"Surf",4);
  *(char *)(param_6 + 0x1f) = '\0';
  builtin_strncpy((char *)(param_6 + 0x1d),"ace ",4);
  builtin_strncpy((char *)(param_6 + 0x1e),"Pool",4);
  param_6[2] = 3;
  param_6[3] = 3;
  param_6[10] = 3;
  *(undefined4 *)(param_4 + 0x1c) = param_1;
  uVar1 = dfb_core_world(param_1);
  fusion_call_init(param_4 + 4,&LAB_00017578_1,param_4,uVar1);
  return 0;
}
