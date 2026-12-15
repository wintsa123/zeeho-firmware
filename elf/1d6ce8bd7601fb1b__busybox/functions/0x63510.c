// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977fe、FUN_0009c6cc、FUN_0008b864、FUN_000974ac、FUN_0009d07a，使用字符串 "/proc/net/dev"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_00063510
// 地址：0x63510
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00063510(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 auStack_2bc [4];
  undefined1 auStack_2b8 [4];
  undefined1 auStack_2b4 [4];
  undefined1 auStack_2b0 [4];
  undefined1 auStack_2ac [4];
  undefined1 auStack_2a8 [4];
  undefined1 auStack_2a4 [4];
  undefined1 auStack_2a0 [4];
  undefined1 auStack_29c [4];
  undefined1 auStack_298 [4];
  undefined1 auStack_294 [4];
  undefined1 auStack_290 [4];
  undefined1 auStack_28c [4];
  undefined1 auStack_288 [4];
  undefined1 auStack_284 [16];
  undefined1 auStack_274 [16];
  ushort local_264;
  undefined4 local_254;
  int iStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  int local_244;
  int iStack_240;
  int local_23c;
  int iStack_238;
  undefined4 local_234;
  int iStack_230;
  undefined4 local_22c;
  int iStack_228;
  int local_224;
  undefined1 auStack_220 [512];

  iVar1 = FUN_000977fe("/proc/net/dev",&DAT_000a7bb9);
  if (iVar1 != 0) {
    FUN_0009c6cc(auStack_220,0x200,iVar1);
    FUN_0009c6cc(auStack_220,0x200,iVar1);
    while (iVar2 = FUN_0009c6cc(auStack_220,0x200,iVar1), iVar2 != 0) {
      puVar3 = (undefined1 *)FUN_0008b864(auStack_220,0x3a);
      if (puVar3 == (undefined1 *)0x0) {
LAB_00063562:
        FUN_000974ac("wrong format of /proc/net/dev");
        return;
      }
      *puVar3 = 0;
      iVar2 = FUN_0009d07a(auStack_220,"%s",auStack_284);
      if (iVar2 != 1) goto LAB_00063562;
      iVar2 = FUN_0009d07a(puVar3 + 1,"%lu%lu%lu%lu%lu%lu%lu%*d%lu%lu%lu%lu%lu%lu%lu",auStack_288,
                           auStack_28c,auStack_290,auStack_294,auStack_298,auStack_29c,auStack_2bc,
                           auStack_2a0,auStack_2a4,auStack_2a8,auStack_2ac,auStack_2b0,auStack_2b4,
                           auStack_2b8);
      if ((iVar2 == 0xe) &&
         ((*param_1 == '\0' || (iVar2 = FUN_0008b8ec(param_1,auStack_284), iVar2 == 0)))) {
        FUN_000973fc(auStack_274,auStack_284);
        uVar4 = FUN_00080d04(2,2,0);
        iVar2 = FUN_000977e8(uVar4,0x8927,auStack_274,"SIOCGIFHWADDR");
        FUN_0009ea74(uVar4);
        if (iVar2 == 0) {
          if (((local_264 & 0xfff7) == 0x300) || (local_264 == 0x30a)) {
            iStack_250 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_24c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_248 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_254 = 0;
            local_22c = 0;
            local_244 = 0;
            local_23c = 0;
            local_234 = 0;
            iStack_228 = 0;
            iStack_240 = iStack_250;
            iStack_238 = iStack_250;
            iStack_230 = iStack_250;
            local_224 = iStack_250;
            iVar2 = FUN_00060274(auStack_284,&local_254);
            if ((((iVar2 == 0) &&
                 ((*(int *)(param_1 + 0x10) == 0 || (*(int *)(param_1 + 0x10) == local_244)))) &&
                ((*param_1 == '\0' || (iVar2 = FUN_0008b8ec(&local_254,param_1), iVar2 == 0)))) &&
               ((((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == local_224)) &&
                 ((*(int *)(param_1 + 0x2c) == 0 || (*(int *)(param_1 + 0x2c) == iStack_228)))) &&
                ((*(int *)(param_1 + 0x18) == 0 || (*(int *)(param_1 + 0x18) == local_23c)))))) {
              FUN_000632d4(&local_254);
              thunk_FUN_0008f50c(10);
            }
          }
        }
        else {
          FUN_000974ac("can\'t get type of [%s]",auStack_284);
        }
      }
    }
  }
  return;
}
