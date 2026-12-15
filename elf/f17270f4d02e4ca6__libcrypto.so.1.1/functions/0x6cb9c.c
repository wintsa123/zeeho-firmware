// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtoul、ERR_put_error、ERR_add_error_data，使用字符串 "crypto/asn1/asn1_gen.c"，并访问全局量 LAB_0006cc3e，按多分支选择处理路径。
// 名称：FUN_0006cb9c
// 地址：0x6cb9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cb9c(char *param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  char local_20 [4];
  char *local_1c;

  uVar1 = strtoul(param_1,&local_1c,10);
  if (local_1c == (char *)0x0) {
    if ((int)uVar1 < 0) goto LAB_0006cc3e;
    *param_3 = uVar1;
    goto switchD_0006cbd2_caseD_43;
  }
  if ((*local_1c != '\0') && (param_1 + param_2 < local_1c)) {
    return 0;
  }
  if ((int)uVar1 < 0) {
LAB_0006cc3e:
    ERR_put_error(0xd,0xb6,0xbb,"crypto/asn1/asn1_gen.c",0x168);
    return 0;
  }
  *param_3 = uVar1;
  if (param_2 == (int)local_1c - (int)param_1) {
switchD_0006cbd2_caseD_43:
    uVar2 = 1;
    *param_4 = 0x80;
  }
  else {
    local_20[0] = *local_1c;
    switch(local_20[0]) {
    case 'A':
      uVar2 = 1;
      *param_4 = 0x40;
      break;
    default:
      local_20[1] = 0;
      ERR_put_error(0xd,0xb6,0xba,"crypto/asn1/asn1_gen.c",0x187);
      ERR_add_error_data(2,"Char=",local_20);
      uVar2 = 0;
      break;
    case 'C':
      goto switchD_0006cbd2_caseD_43;
    case 'P':
      uVar2 = 1;
      *param_4 = 0xc0;
      break;
    case 'U':
      uVar2 = 1;
      *param_4 = 0;
    }
  }
  return uVar2;
}
