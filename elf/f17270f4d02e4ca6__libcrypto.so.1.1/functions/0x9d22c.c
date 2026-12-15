// 功能：实现 CMS_RecipientEncryptedKey_get0_id：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段。
// 名称：CMS_RecipientEncryptedKey_get0_id
// 地址：0x9d22c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
CMS_RecipientEncryptedKey_get0_id
          (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
          undefined4 *param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  if (*piVar2 == 0) {
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)piVar2[1];
    }
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = *(undefined4 *)(piVar2[1] + 4);
    }
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    if (param_4 == (undefined4 *)0x0) {
      return 1;
    }
    uVar1 = 1;
    *param_4 = 0;
  }
  else {
    if (*piVar2 == 1) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)piVar2[1];
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(piVar2[1] + 4);
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)(piVar2[1] + 8);
      }
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = 0;
      }
      if (param_6 == (undefined4 *)0x0) {
        return 1;
      }
      *param_6 = 0;
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}
