// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、FUN_00042048、memcpy，使用字符串 "ssl/statem/statem_clnt.c"，并访问全局量 LAB_0004592a，根据条件分支处理。
// 名称：FUN_000458fc
// 地址：0x458fc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000458fc(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  void *__dest;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint __n;

  iVar7 = param_2[1];
  if (iVar7 != 0) {
    pcVar5 = (char *)*param_2;
    cVar4 = *pcVar5;
    *param_2 = (int)(pcVar5 + 1);
    param_2[1] = iVar7 - 1U;
    if (cVar4 == '\x01') {
      if (2 < iVar7 - 1U) {
        bVar1 = pcVar5[2];
        bVar3 = pcVar5[1];
        bVar2 = pcVar5[3];
        param_2[1] = iVar7 - 4U;
        *param_2 = (int)(pcVar5 + 4);
        __n = (uint)bVar1 << 8 | (uint)bVar3 << 0x10 | (uint)bVar2;
        if (__n == iVar7 - 4U) {
          __dest = CRYPTO_malloc(__n,"ssl/statem/statem_clnt.c",0xad0);
          *(void **)(param_1 + 0x550) = __dest;
          if (__dest == (void *)0x0) {
            FUN_00042048(param_1,0x50,0x1ef,0x41,"ssl/statem/statem_clnt.c",0xad2);
            return 0;
          }
          if ((uint)param_2[1] < __n) {
            FUN_00042048(param_1,0x32,0x1ef,0x9f,"ssl/statem/statem_clnt.c",0xad7);
            return 0;
          }
          memcpy(__dest,(void *)*param_2,__n);
          *param_2 = *param_2 + __n;
          param_2[1] = param_2[1] - __n;
          *(uint *)(param_1 + 0x554) = __n;
          return 1;
        }
      }
      uVar6 = 0xacc;
      uVar8 = 0x9f;
      goto LAB_0004592a;
    }
  }
  uVar6 = 0xac6;
  uVar8 = 0x149;
LAB_0004592a:
  FUN_00042048(param_1,0x32,0x1ef,uVar8,"ssl/statem/statem_clnt.c",uVar6);
  return 0;
}
