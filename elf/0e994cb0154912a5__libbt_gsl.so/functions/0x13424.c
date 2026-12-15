// 功能：实现 BT_GL_TimerCreate：初始化、分配或创建对象并建立所需关联；调用 malloc、logsystem_get_level、puts、BT_GL_SemaphoreCreate、GL_TaskCreate，使用字符串 "[Bt_Stack][bt_gsl_timer]Malloc ERR!"，并访问全局量 DAT_000133f9，根据条件分支处理。
// 名称：BT_GL_TimerCreate
// 地址：0x13424
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4
BT_GL_TimerCreate(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined1 param_6,undefined4 *param_7)

{
  undefined4 *__ptr;
  uint uVar1;
  int iVar2;
  char *__s;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar3 = param_1;
  uVar4 = param_2;
  uVar5 = param_3;
  uVar6 = param_4;
  __ptr = malloc(0x1c);
  if (__ptr == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_gsl_timer]Malloc ERR!");
    }
    return 5;
  }
  *__ptr = 0;
  __ptr[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __ptr[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __ptr[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __ptr[3] = 0;
  __ptr[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  __ptr[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  __ptr[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  __ptr[4] = param_2;
  __ptr[5] = param_3;
  iVar2 = BT_GL_SemaphoreCreate(param_1,1,0,__ptr + 3,uVar3,uVar4,uVar5,uVar6);
  if (iVar2 == 0) {
    iVar2 = GL_TaskCreate(param_1,0x133b1,__ptr,9,0x1000,1,__ptr + 1);
    if (iVar2 == 0) {
      iVar2 = GL_TimerCreate(param_1,&DAT_000133f9,__ptr,param_4,param_5,param_6,__ptr + 2);
      if (iVar2 == 0) {
        *param_7 = __ptr;
        return 0;
      }
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) goto LAB_0001347e;
      __s = "[Bt_Stack][bt_gsl_timer]create timer fail!!";
    }
    else {
      uVar1 = logsystem_get_level();
      if (uVar1 < 3) goto LAB_0001347e;
      __s = "[Bt_Stack][bt_gsl_timer]create task fail!!";
    }
  }
  else {
    uVar1 = logsystem_get_level();
    if (uVar1 < 3) goto LAB_0001347e;
    __s = "[Bt_Stack][bt_gsl_timer]create semaphore fail!!";
  }
  puts(__s);
LAB_0001347e:
  if (__ptr[2] != 0) {
    GL_TimerDelete();
  }
  if (__ptr[1] != 0) {
    GL_TaskDestroy();
  }
  if (__ptr[3] != 0) {
    GL_SemaphoreDelete();
  }
  free(__ptr);
  return 1;
}
