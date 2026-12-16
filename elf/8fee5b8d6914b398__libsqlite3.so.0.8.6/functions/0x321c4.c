// 功能：实现 sqlite3_create_module_v2：初始化、分配或创建对象并建立所需关联；调用 sqlite3_mutex_enter、strlen、FUN_00017998、FUN_0001d5c0、memcpy，操作全局量 LAB_000321a4、LAB_0003211c，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_create_module_v2
// 地址：0x321c4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint sqlite3_create_module_v2
               (int param_1,char *param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  size_t sVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_2c [8];

  sqlite3_mutex_enter(*(undefined4 *)(param_1 + 0xc));
  uVar6 = 0;
  if (param_2 != (char *)0x0) {
    sVar1 = strlen(param_2);
    uVar6 = sVar1 & 0x3fffffff;
  }
  uVar7 = FUN_00017998(param_1 + 0x140,param_2,auStack_2c);
  pcVar5 = param_5;
  if (((int)uVar7 == 0) || (*(int *)((int)uVar7 + 8) == 0)) {
    puVar2 = (undefined4 *)FUN_0001d5c0(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar6 + 0x15,0);
    if (puVar2 != (undefined4 *)0x0) {
      pvVar3 = memcpy(puVar2 + 5,param_2,uVar6 + 1);
      *puVar2 = param_3;
      puVar2[2] = param_4;
      puVar2[3] = param_5;
      puVar2[4] = 0;
      puVar2[1] = pvVar3;
      iVar4 = FUN_0001e434(param_1 + 0x140,pvVar3,puVar2);
      if (iVar4 != 0) {
        if ((*(uint *)(param_1 + 0x44) & 0xffff00) == 0) {
          FUN_0001d574(param_1,iVar4);
        }
        FUN_0001cfe0(param_1);
      }
    }
    if (*(char *)(param_1 + 0x45) == '\0') {
      uVar6 = 0;
      if (param_5 != (code *)0x0) {
        pcVar5 = (code *)0x1;
      }
      goto LAB_000321a4;
    }
  }
  else {
    uVar6 = FUN_00031f9c(0x1deee);
    if (*(char *)(param_1 + 0x45) == '\0' && uVar6 != 0xc0a) {
      if (param_5 != (code *)0x0) {
        pcVar5 = (code *)0x1;
      }
LAB_000321a4:
      uVar6 = *(uint *)(param_1 + 0x38) & uVar6;
      goto LAB_0003211c;
    }
  }
  uVar6 = FUN_00027830(param_1);
  if (param_5 != (code *)0x0) {
    pcVar5 = (code *)0x1;
  }
LAB_0003211c:
  if (uVar6 == 0) {
    pcVar5 = (code *)0x0;
  }
  if (pcVar5 != (code *)0x0) {
    (*param_5)(param_4);
  }
  sqlite3_mutex_leave(*(undefined4 *)(param_1 + 0xc));
  return uVar6;
}
