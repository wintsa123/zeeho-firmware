// 功能：内部函数：作为内部辅助例程执行数据处理；调用 curl_strnequal、strchr、strlen，操作全局量 LAB_0002e3e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e3c0
// 地址：0x2e3c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e3c0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,byte *param_5)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  size_t sVar4;
  uint uVar5;
  byte *pbVar6;
  byte *__s;
  bool bVar7;

  iVar2 = curl_strnequal();
  if (iVar2 != 0) {
    uVar5 = (uint)*(byte *)(param_1 + param_3);
    __s = (byte *)(param_3 + param_1);
    if (uVar5 == 0) {
LAB_0002e3e2:
      pbVar3 = (byte *)strchr((char *)__s,0xd);
    }
    else {
      do {
        bVar7 = 0x1f < uVar5;
        if (uVar5 != 0x20) {
          bVar7 = 3 < uVar5 - 9;
        }
        if (bVar7 && (uVar5 != 0x20 && uVar5 - 9 != 4)) goto LAB_0002e3e2;
        __s = __s + 1;
        uVar5 = (uint)*__s;
      } while (uVar5 != 0);
      pbVar3 = (byte *)strchr((char *)__s,0xd);
    }
    if ((pbVar3 == (byte *)0x0) && (pbVar3 = (byte *)strchr((char *)__s,10), pbVar3 == (byte *)0x0))
    {
      sVar4 = strlen((char *)__s);
      pbVar3 = __s + sVar4;
    }
    pbVar1 = __s;
    pbVar6 = pbVar3 + -(int)__s;
    while (param_5 <= pbVar6) {
      iVar2 = curl_strnequal(pbVar1,param_4,param_5);
      pbVar6 = __s + ((int)(pbVar3 + -(int)__s) - (int)(pbVar1 + 1));
      pbVar1 = pbVar1 + 1;
      if (iVar2 != 0) {
        return 1;
      }
    }
  }
  return 0;
}
