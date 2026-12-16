// 功能：实现 EC_POINT_add：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/ec/ec_lib.c"，并访问全局量 LAB_000c9dfa，根据条件分支处理。
// 名称：EC_POINT_add
// 地址：0xc9d9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_POINT_add(EC_GROUP *group,EC_POINT *r,EC_POINT *a,EC_POINT *b,BN_CTX *ctx)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)group;
  if (*(code **)(iVar1 + 0x5c) == (code *)0x0) {
    ERR_put_error(0x10,0x70,0x42,"crypto/ec/ec_lib.c",0x315);
  }
  else {
    if (iVar1 == *(int *)r) {
      iVar2 = *(int *)(group + 0x10);
      if (iVar2 == 0) {
        if ((iVar1 == *(int *)a) && (iVar1 == *(int *)b)) goto LAB_000c9dfa;
      }
      else if (((*(int *)(r + 4) == 0 || iVar2 == *(int *)(r + 4)) &&
               (((iVar1 == *(int *)a && (iVar2 == *(int *)(a + 4) || *(int *)(a + 4) == 0)) &&
                (iVar1 == *(int *)b)))) && (*(int *)(b + 4) == 0 || iVar2 == *(int *)(b + 4))) {
LAB_000c9dfa:
                    /* WARNING: Could not recover jumptable at 0x000c9e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar1 = (**(code **)(iVar1 + 0x5c))();
        return iVar1;
      }
    }
    ERR_put_error(0x10,0x70,0x65,"crypto/ec/ec_lib.c",0x31a);
  }
  return 0;
}
