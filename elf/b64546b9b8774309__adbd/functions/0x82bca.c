// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00020326、FUN_00020d7e，使用字符串 "TRUE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082bca
// 地址：0x82bca
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00082bca(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  char *__s1;

  __s1 = (char *)param_1[2];
  if (__s1 != (char *)0x0) {
    iVar1 = strcmp(__s1,"TRUE");
    if ((((iVar1 == 0) || (iVar1 = strcmp(__s1,"true"), iVar1 == 0)) ||
        (iVar1 = strcmp(__s1,"Y"), iVar1 == 0)) ||
       (((iVar1 = strcmp(__s1,"y"), iVar1 == 0 || (iVar1 = strcmp(__s1,"YES"), iVar1 == 0)) ||
        (iVar1 = strcmp(__s1,"yes"), iVar1 == 0)))) {
      *param_2 = 0xff;
      return 1;
    }
    iVar1 = strcmp(__s1,"FALSE");
    if (((iVar1 == 0) || (iVar1 = strcmp(__s1,"false"), iVar1 == 0)) ||
       ((iVar1 = strcmp(__s1,"N"), iVar1 == 0 ||
        (((iVar1 = strcmp(__s1,"n"), iVar1 == 0 || (iVar1 = strcmp(__s1,"NO"), iVar1 == 0)) ||
         (iVar1 = strcmp(__s1,"no"), iVar1 == 0)))))) {
      *param_2 = 0;
      return 1;
    }
  }
  FUN_00020326(0x22,0x6e,0x68,"v3_utl.c",0xe5);
  FUN_00020d7e(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
  return 0;
}
