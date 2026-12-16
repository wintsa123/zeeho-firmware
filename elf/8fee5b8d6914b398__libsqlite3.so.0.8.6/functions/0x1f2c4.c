// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001efe0、FUN_0001c53c、FUN_0001f288、sqlite3_free、FUN_00017ea4，使用字符串 "get the page. error code=%d"，并访问全局量 LAB_0001f382，根据条件分支处理。
// 名称：FUN_0001f2c4
// 地址：0x1f2c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001f2c4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  char *local_2c;

  cVar4 = (char)param_1[1];
  if (cVar4 != '\0') {
    bVar1 = *(byte *)((int)param_1 + 0x12);
    bVar8 = 4 < bVar1;
    if (bVar1 != 5) {
      bVar8 = 2 < bVar1;
    }
    if (!bVar8 || (bVar1 == 5 || bVar1 == 3)) {
      iVar2 = FUN_0001efe0();
      if (iVar2 != 0) goto LAB_0001f382;
      cVar4 = (char)param_1[1];
    }
  }
  iVar2 = *param_1;
  param_1[0x36] = 0;
  uVar9 = *(undefined8 *)(param_1 + 0x2a);
  piVar6 = (int *)param_1[0x10];
  iVar7 = param_1[0x37];
  piVar3 = (int *)FUN_0001c53c(*(int *)(iVar2 + 4) + 0x78,0);
  if (piVar3 == (int *)0x0) {
    iVar2 = 7;
  }
  else {
    *piVar3 = iVar2;
    *(undefined8 *)(piVar3 + 4) = uVar9;
    uVar5 = 0;
    if (cVar4 != '\0') {
      uVar5 = 2;
    }
    piVar3[2] = (int)(piVar3 + 0x1e);
    *(undefined1 *)((int)piVar3 + 0x2b) = uVar5;
    piVar3[1] = (int)piVar6;
    piVar3[0x1b] = iVar7;
    *(undefined2 *)(piVar3 + 10) = 0xffff;
    *(undefined2 *)(piVar3 + 0xc) = 0x101;
    local_2c = "get the page. error code=%d";
    iVar2 = (**(code **)(iVar2 + 0x18))
                      (iVar2,iVar7,piVar3 + 0x1e,"get the page. error code=%d",&local_2c);
    if (iVar2 == 0) {
      if ((int)local_2c << 0x1f < 0) {
        *(undefined1 *)((int)piVar3 + 0x2e) = 1;
      }
      iVar7 = (**(code **)(*piVar6 + 0x30))(piVar6);
      if (iVar7 << 0x15 < 0) {
        *(undefined1 *)(piVar3 + 0xc) = 0;
      }
      if (iVar7 << 0x13 < 0) {
        *(undefined1 *)((int)piVar3 + 0x31) = 0;
      }
      param_1[0x36] = (int)piVar3;
    }
    else {
      FUN_0001f288(piVar3,0);
      piVar6 = (int *)piVar3[2];
      if (*piVar6 != 0) {
        (**(code **)(*piVar6 + 4))(piVar6);
        *piVar6 = 0;
      }
      sqlite3_free(piVar3);
    }
  }
LAB_0001f382:
  FUN_00017ea4(param_1);
  return iVar2;
}
