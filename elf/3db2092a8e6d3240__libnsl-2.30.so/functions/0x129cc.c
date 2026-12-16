// 功能：通过过程链接表转发对 authdes_pk_create 的调用。
// 名称：authdes_pk_create
// 地址：0x129cc
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AUTH * authdes_pk_create(char *param_1,netobj *param_2,u_int param_3,sockaddr *param_4,
                        des_block *param_5)

{
  AUTH *pAVar1;

  pAVar1 = authdes_pk_create(param_1,param_2,param_3,param_4,param_5);
  return pAVar1;
}
