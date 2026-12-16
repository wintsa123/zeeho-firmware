// 功能：实现 DelocalizeRadix：处理相关业务逻辑；调用 google::protobuf::DelocalizeRadix、strchr、strlen、memmove，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：DelocalizeRadix
// 地址：0x5db18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DelocalizeRadix(char*) */

void google::protobuf::DelocalizeRadix(char *param_1)

{
  char *pcVar1;
  size_t sVar2;
  uint uVar3;
  byte *pbVar4;
  bool bVar5;

  pcVar1 = strchr(param_1,0x2e);
  if (pcVar1 == (char *)0x0) {
    do {
      do {
        pbVar4 = (byte *)param_1;
        param_1 = (char *)(pbVar4 + 1);
        uVar3 = (uint)*pbVar4;
      } while (uVar3 - 0x30 < 10);
    } while ((uVar3 - 0x2b & 0xfd) == 0 || (uVar3 & 0xdf) == 0x45);
    if (uVar3 != 0) {
      uVar3 = (uint)pbVar4[1];
      *pbVar4 = 0x2e;
      bVar5 = 100 < uVar3;
      if (uVar3 != 0x65) {
        bVar5 = 8 < uVar3 - 0x30;
      }
      if ((bVar5 && (uVar3 != 0x65 && uVar3 - 0x30 != 9)) &&
         (uVar3 != 0 && ((uVar3 - 0x2b & 0xfd) != 0 && uVar3 != 0x45))) {
        pbVar4 = (byte *)param_1;
        do {
          pbVar4 = pbVar4 + 1;
          uVar3 = (uint)*pbVar4;
          bVar5 = 100 < uVar3;
          if (uVar3 != 0x65) {
            bVar5 = 8 < uVar3 - 0x30;
          }
        } while ((bVar5 && (uVar3 != 0x65 && uVar3 - 0x30 != 9)) &&
                (uVar3 != 0 && ((uVar3 - 0x2b & 0xfd) != 0 && uVar3 != 0x45)));
        sVar2 = strlen((char *)pbVar4);
        memmove(param_1,pbVar4,sVar2 + 1);
        return;
      }
    }
  }
  return;
}
