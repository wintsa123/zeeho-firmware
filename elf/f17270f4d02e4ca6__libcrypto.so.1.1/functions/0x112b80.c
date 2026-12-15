// 功能：实现 IDEA_cfb64_encrypt：转换、编码或序列化数据；调用 vrev、IDEA_encrypt，操作全局量 LAB_00112c88，根据条件分支处理，包含循环遍历。
// 名称：IDEA_cfb64_encrypt
// 地址：0x112b80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void IDEA_cfb64_encrypt(byte *param_1,byte *param_2,int param_3,undefined4 param_4,byte *param_5,
                       uint *param_6,int param_7)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 local_30;

  uVar3 = *param_6;
  if (param_7 == 0) {
    pbVar6 = param_1 + param_3;
    if (param_3 != 0) {
      do {
        pbVar4 = param_1;
        pbVar5 = param_2;
        if (uVar3 == 0) {
          uVar3 = 1;
          local_30 = vrev(*(undefined8 *)param_5,1);
          IDEA_encrypt(&local_30,param_4);
          param_5[3] = (byte)local_30;
          bVar2 = (byte)((ulonglong)local_30 >> 0x18);
          *param_5 = bVar2;
          param_5[7] = (byte)((ulonglong)local_30 >> 0x20);
          param_5[1] = (byte)((ulonglong)local_30 >> 0x10);
          param_5[2] = (byte)((ulonglong)local_30 >> 8);
          param_5[4] = (byte)((ulonglong)local_30 >> 0x38);
          param_5[5] = (byte)((ulonglong)local_30 >> 0x30);
          param_5[6] = (byte)((ulonglong)local_30 >> 0x28);
          pbVar4 = param_1 + 1;
          bVar1 = *param_1;
          *param_5 = bVar1;
          pbVar5 = param_2 + 1;
          *param_2 = bVar2 ^ bVar1;
          if (pbVar4 == pbVar6) {
LAB_00112c88:
            *param_6 = 1;
            return;
          }
        }
        param_1 = pbVar4 + 1;
        bVar2 = *pbVar4;
        bVar1 = param_5[uVar3];
        param_5[uVar3] = bVar2;
        uVar3 = uVar3 + 1 & 7;
        param_2 = pbVar5 + 1;
        *pbVar5 = bVar2 ^ bVar1;
      } while (param_1 != pbVar6);
    }
  }
  else if (param_3 != 0) {
    pbVar6 = param_1 + param_3;
    do {
      pbVar4 = param_1;
      pbVar5 = param_2;
      if (uVar3 == 0) {
        uVar3 = 1;
        local_30 = vrev(*(undefined8 *)param_5,1);
        IDEA_encrypt(&local_30,param_4);
        param_5[3] = (byte)local_30;
        bVar1 = (byte)((ulonglong)local_30 >> 0x18);
        *param_5 = bVar1;
        param_5[7] = (byte)((ulonglong)local_30 >> 0x20);
        param_5[1] = (byte)((ulonglong)local_30 >> 0x10);
        param_5[2] = (byte)((ulonglong)local_30 >> 8);
        param_5[4] = (byte)((ulonglong)local_30 >> 0x38);
        param_5[5] = (byte)((ulonglong)local_30 >> 0x30);
        param_5[6] = (byte)((ulonglong)local_30 >> 0x28);
        pbVar4 = param_1 + 1;
        bVar1 = *param_1 ^ bVar1;
        pbVar5 = param_2 + 1;
        *param_2 = bVar1;
        *param_5 = bVar1;
        if (pbVar6 == pbVar4) goto LAB_00112c88;
      }
      param_1 = pbVar4 + 1;
      bVar2 = *pbVar4;
      bVar1 = param_5[uVar3];
      param_2 = pbVar5 + 1;
      *pbVar5 = bVar2 ^ bVar1;
      param_5[uVar3] = bVar2 ^ bVar1;
      uVar3 = uVar3 + 1 & 7;
      if (pbVar6 == param_1) {
        *param_6 = uVar3;
        return;
      }
    } while( true );
  }
  *param_6 = uVar3;
  return;
}
