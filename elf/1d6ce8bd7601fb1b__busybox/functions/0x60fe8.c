// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_0008b864、FUN_00099112，使用字符串 "default"，并访问全局量 LAB_000b2204，根据条件分支处理。
// 名称：FUN_00060fe8
// 地址：0x60fe8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00060fe8(undefined4 *param_1,int param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  uint uVar6;
  char *pcVar7;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = FUN_0008b8ec(param_2,"default",param_3,param_1 + 3,param_4);
  if (((iVar2 == 0) || (iVar2 = FUN_0008b8ec(param_2,&LAB_000b2204), iVar2 == 0)) ||
     (iVar2 = FUN_0008b8ec(param_2,&DAT_000b2c83), iVar2 == 0)) {
    *(char *)param_1 = (char)param_3;
    if (param_3 == 10) {
      uVar5 = 0x10;
    }
    else {
      uVar5 = 4;
    }
LAB_00061028:
    *(undefined1 *)((int)param_1 + 1) = uVar5;
    *(undefined2 *)((int)param_1 + 2) = 0xffff;
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0008b864(param_2,0x3a);
    if (iVar2 == 0) {
      if ((param_3 & 0xfffffffd) == 0) {
        pcVar7 = (char *)(param_2 + -1);
        *(undefined1 *)param_1 = 2;
        uVar4 = 0;
        uVar6 = 0;
        while( true ) {
          while( true ) {
            pcVar7 = pcVar7 + 1;
            cVar1 = *pcVar7;
            if (cVar1 == '\0') {
              *(undefined1 *)((int)param_1 + 1) = 4;
              *(undefined2 *)((int)param_1 + 2) = 0xffff;
              return 0;
            }
            if ((byte)(cVar1 - 0x30) < 10) break;
            if ((cVar1 != '.') || (uVar4 = uVar4 + 1, 3 < uVar4)) goto LAB_00061048;
            uVar6 = 0;
          }
          uVar6 = uVar6 * 10 + (uint)(byte)(cVar1 - 0x30);
          if (0xff < uVar6) break;
          *(char *)((int)param_1 + uVar4 + 4) = (char)uVar6;
        }
      }
    }
    else {
      *(undefined1 *)param_1 = 10;
      if (((param_3 == 0) || (param_3 == 10)) &&
         (iVar2 = FUN_00099112(10,param_2,param_1 + 1), 0 < iVar2)) {
        uVar5 = 0x10;
        goto LAB_00061028;
      }
    }
LAB_00061048:
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
