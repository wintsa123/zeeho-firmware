// 功能：实现 BIO_write_ex：设置、写入或发送数据；调用 ERR_put_error、CARRY4，使用字符串 "crypto/bio/bio_lib.c"，并访问全局量 LAB_0007d28a，根据条件分支处理。
// 名称：BIO_write_ex
// 地址：0x7d240
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BIO_write_ex(int *param_1,undefined4 param_2,int param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;

  if (param_1 == (int *)0x0) {
    return false;
  }
  if ((*param_1 == 0) || (*(int *)(*param_1 + 8) == 0)) {
    ERR_put_error(0x20,0x80,0x79,"crypto/bio/bio_lib.c",0x149);
    return false;
  }
  pcVar4 = (code *)param_1[2];
  if ((code *)param_1[1] == (code *)0x0) {
    if (pcVar4 != (code *)0x0) goto LAB_0007d28a;
  }
  else {
    if (pcVar4 == (code *)0x0) {
      if (param_3 < 0) {
        return false;
      }
      iVar1 = (*(code *)param_1[1])(param_1,3,param_2,param_3,0,1);
    }
    else {
LAB_0007d28a:
      iVar1 = (*pcVar4)(param_1,3,param_2,param_3,0,0,1,0);
    }
    if (iVar1 < 1) {
      return false;
    }
  }
  if (param_1[4] == 0) {
    ERR_put_error(0x20,0x80,0x78,"crypto/bio/bio_lib.c",0x153);
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3,param_4);
  if (0 < iVar1) {
    uVar3 = param_1[0x10];
    uVar2 = *param_4;
    param_1[0x10] = uVar3 + uVar2;
    param_1[0x11] = param_1[0x11] + (uint)CARRY4(uVar3,uVar2);
  }
  pcVar4 = (code *)param_1[2];
  if ((code *)param_1[1] == (code *)0x0) {
    if (pcVar4 == (code *)0x0) goto LAB_0007d324;
  }
  else if (pcVar4 == (code *)0x0) {
    if (param_3 < 0) {
      return false;
    }
    uVar2 = 0;
    if ((iVar1 != 0) && (uVar2 = *param_4, (int)uVar2 < 0)) {
      return false;
    }
    uVar2 = (*(code *)param_1[1])(param_1,0x83,param_2,param_3,0,uVar2);
    if ((int)uVar2 < 0) {
      return false;
    }
    *param_4 = uVar2;
    return true;
  }
  iVar1 = (*pcVar4)(param_1,0x83,param_2,param_3,0,0,iVar1,param_4);
LAB_0007d324:
  return 0 < iVar1;
}
