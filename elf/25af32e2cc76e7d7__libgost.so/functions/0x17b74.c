// 功能：实现 gost_enc_cfb：处理相关业务逻辑；调用 gostcrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gost_enc_cfb
// 地址：0x17b74
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void gost_enc_cfb(undefined4 param_1,undefined4 *param_2,byte *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 local_38;
  undefined4 local_34;
  byte local_30;
  byte local_2f;
  byte local_2e;
  byte local_2d;
  byte local_2c;
  byte local_2b;
  byte local_2a;
  byte local_29;

  local_38 = *param_2;
  local_34 = param_2[1];
  if (0 < param_5) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      gostcrypt(param_1,&local_38,&local_30);
      bVar1 = *param_3;
      *param_4 = bVar1 ^ local_30;
      bVar2 = param_3[1];
      param_4[1] = bVar2 ^ local_2f;
      bVar3 = param_3[2];
      param_4[2] = bVar3 ^ local_2e;
      bVar4 = param_3[3];
      param_4[3] = bVar4 ^ local_2d;
      bVar5 = param_3[4];
      param_4[4] = bVar5 ^ local_2c;
      bVar6 = param_3[5];
      param_4[5] = bVar6 ^ local_2b;
      bVar7 = param_3[6];
      param_4[6] = bVar7 ^ local_2a;
      bVar8 = param_3[7];
      local_38 = CONCAT13(bVar4 ^ local_2d,
                          CONCAT12(bVar3 ^ local_2e,CONCAT11(bVar2 ^ local_2f,bVar1 ^ local_30)));
      param_4[7] = bVar8 ^ local_29;
      local_34 = CONCAT13(bVar8 ^ local_29,
                          CONCAT12(bVar7 ^ local_2a,CONCAT11(bVar6 ^ local_2b,bVar5 ^ local_2c)));
      param_3 = param_3 + 8;
      param_4 = param_4 + 8;
    } while (iVar9 != param_5);
  }
  return;
}
