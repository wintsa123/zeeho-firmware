// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_00097514、FUN_0008be0c、FUN_0008b8ec、FUN_000974c8，使用字符串 "not an http or ftp url: %s"，并访问全局量 DAT_000b5336，根据条件分支处理。
// 名称：FUN_000671cc
// 地址：0x671cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000671cc(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;

  FUN_0008603c(*param_2);
  uVar1 = FUN_00097514(param_1);
  *param_2 = uVar1;
  param_2[3] = &DAT_000b5336;
  puVar2 = (undefined1 *)FUN_0008be0c(uVar1,&LAB_000b7936_1);
  if (puVar2 == (undefined1 *)0x0) {
    param_2[4] = uVar1;
LAB_00067266:
    param_2[5] = 0x50;
    param_2[3] = &DAT_000b533a;
  }
  else {
    *puVar2 = 0;
    param_2[4] = puVar2 + 3;
    iVar3 = FUN_0008b8ec(uVar1,&DAT_000b5336,0,puVar2 + 3,param_4);
    if (iVar3 == 0) {
      param_2[5] = 0x15;
    }
    else {
      iVar3 = FUN_0008b8ec(uVar1,&DAT_000b533f);
      if (iVar3 != 0) {
        iVar3 = FUN_0008b8ec(uVar1,&DAT_000b533a);
        if (iVar3 != 0) {
          *puVar2 = 0x3a;
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("not an http or ftp url: %s",uVar1);
        }
        goto LAB_00067266;
      }
      param_2[3] = &DAT_000b533f;
      param_2[5] = 0x1bb;
    }
  }
  uVar1 = param_2[4];
  puVar4 = (undefined1 *)FUN_0008b864(uVar1,0x2f);
  puVar2 = (undefined1 *)FUN_0008b864(uVar1,0x3f);
  if (puVar4 != (undefined1 *)0x0) {
    if (puVar2 == (undefined1 *)0x0) {
      puVar2 = puVar4;
    }
    else if (puVar4 <= puVar2) {
      puVar2 = puVar4;
    }
  }
  puVar4 = (undefined1 *)FUN_0008b864(uVar1,0x23);
  if (puVar2 == (undefined1 *)0x0) {
    if (puVar4 == (undefined1 *)0x0) {
      param_2[1] = &DAT_000a750b;
      goto LAB_0006728a;
    }
    puVar2 = puVar4;
  }
  else if ((puVar4 != (undefined1 *)0x0) && (puVar4 <= puVar2)) {
    puVar2 = puVar4;
  }
  *puVar2 = 0;
  param_2[1] = puVar2 + 1;
LAB_0006728a:
  puVar2 = (undefined1 *)FUN_0008bab0(param_2[4],0x40);
  if (puVar2 != (undefined1 *)0x0) {
    *puVar2 = 0;
    FUN_0008603c(param_2[2]);
    FUN_00090ad4(param_2[4],0);
    uVar1 = FUN_00097514();
    param_2[2] = uVar1;
    param_2[4] = puVar2 + 1;
  }
  return;
}
