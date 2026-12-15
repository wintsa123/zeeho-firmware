// 功能：实现 direct_base64_encode：转换、编码或序列化数据；调用 direct_malloc，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，根据条件分支处理，包含循环遍历。
// 名称：direct_base64_encode
// 地址：0x1eeac
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_base64_encode(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar3 = direct_malloc(((param_2 + 2) / 3) * 4 + 1);
  if (pcVar3 != (char *)0x0) {
    pbVar2 = param_1;
    pcVar4 = pcVar3;
    if (2 < param_2) {
      do {
        pcVar3 = pcVar4 + 4;
        param_1 = pbVar2 + 3;
        param_2 = param_2 + -3;
        *pcVar4 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[*pbVar2 >> 2];
        pcVar4[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(*pbVar2 & 3) << 4 | (uint)(pbVar2[1] >> 4)];
        pcVar4[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(pbVar2[1] & 0xf) << 2 | (uint)(pbVar2[2] >> 6)];
        pcVar4[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [pbVar2[2] & 0x3f];
        pbVar2 = param_1;
        pcVar4 = pcVar3;
      } while (2 < param_2);
    }
    pcVar4 = pcVar3;
    if (0 < param_2) {
      *pcVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="[*param_1 >> 2];
      bVar1 = *param_1;
      if (param_2 == 2) {
        pcVar3[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(bVar1 & 3) << 4 | (uint)(param_1[1] >> 4)];
        pcVar3[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(param_1[1] & 0xf) * 4];
      }
      else {
        pcVar3[2] = '=';
        pcVar3[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/="
                    [(bVar1 & 3) * 0x10];
      }
      pcVar4 = pcVar3 + 4;
      pcVar3[3] = '=';
    }
    *pcVar4 = '\0';
  }
  return;
}
