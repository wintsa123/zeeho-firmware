// 功能：实现 BIO_read_ex：查询、读取或获取所需数据；调用 ERR_put_error、CARRY4，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d02c，根据条件分支处理。
// 名称：BIO_read_ex
// 地址：0x7cfe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 BIO_read_ex(int *param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;

  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (*(int *)(*param_1 + 0x10) == 0)) {
    ERR_put_error(0x20,0x78,0x79,"crypto/bio/bio_lib.c",0x100);
    return 0;
  }
  pcVar4 = (code *)param_1[2];
  if ((code *)param_1[1] == (code *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007d02c;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      if ((int)param_3 < 0) {
        return 0;
      }
      iVar1 = (*(code *)param_1[1])(param_1,2,param_2,param_3,0,1);
    }
    else {
LAB_0007d02c:
      iVar1 = (*pcVar4)(param_1,2,param_2,param_3,0,0,1,0);
    }
    if (iVar1 < 1) {
      return 0;
    }
  }
  if (param_1[4] == 0) {
    ERR_put_error(0x20,0x78,0x78,"crypto/bio/bio_lib.c",0x10a);
    return 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1,param_2,param_3,param_4);
  if (0 < iVar1) {
    uVar3 = param_1[0xe];
    uVar2 = *param_4;
    param_1[0xe] = uVar3 + uVar2;
    param_1[0xf] = param_1[0xf] + (uint)CARRY4(uVar3,uVar2);
  }
  pcVar4 = (code *)param_1[2];
  if ((code *)param_1[1] == (code *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007d0b6;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      if ((int)param_3 < 0) {
        return 0;
      }
      uVar2 = 0;
      if ((iVar1 != 0) && (uVar2 = *param_4, (int)uVar2 < 0)) {
        return 0;
      }
      uVar2 = (*(code *)param_1[1])(param_1,0x82,param_2,param_3,0,uVar2);
      if ((int)uVar2 < 0) {
        return 0;
      }
      *param_4 = uVar2;
      goto LAB_0007d0a4;
    }
LAB_0007d0b6:
    iVar1 = (*pcVar4)(param_1,0x82,param_2,param_3,0,0,iVar1,param_4);
  }
  if (iVar1 < 1) {
    return 0;
  }
  uVar2 = *param_4;
LAB_0007d0a4:
  if (param_3 < uVar2) {
    ERR_put_error(0x20,0x78,0x44,"crypto/bio/bio_lib.c",0x119);
    return 0;
  }
  return 1;
}
