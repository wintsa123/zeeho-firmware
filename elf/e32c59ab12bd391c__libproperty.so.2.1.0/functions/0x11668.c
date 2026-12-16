// 功能：实现 PropertyGet：中止执行流程或报告断言失败；调用 __assert_fail、PropertyLogError、PropertyLog、pthread_mutex_lock、FUN_00010f14，使用字符串 "property"，并访问全局量 LAB_00011686，根据条件分支处理。
// 名称：PropertyGet
// 地址：0x11668
// 组件：libproperty.so.2.1.0
// 反编译器：Ghidra 12.2

undefined4 PropertyGet(undefined4 *param_1,int param_2,int param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  uint __line;
  size_t sVar4;
  undefined4 uVar5;

  if (param_1 == (undefined4 *)0x0) {
    __line = 0x27a;
    pcVar1 = "property";
LAB_00011686:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"src/libmxml/Property.c",__line,"PropertyGet");
  }
  if (param_2 == 0) {
    __line = 0x27b;
    pcVar1 = "key";
    goto LAB_00011686;
  }
  if (param_3 == 0) {
    __line = 0x27c;
    pcVar1 = "value";
    goto LAB_00011686;
  }
  if (-1 < (int)(param_1[4] << 0x1f)) {
    PropertyLogError("Property","property need read permission");
    return 0xffffffff;
  }
  PropertyLog("Property","PropertyGet:\n key:%s",param_2,param_1[4] << 0x1f,param_4);
  pthread_mutex_lock((pthread_mutex_t *)*param_1);
  if (param_1[1] == 0) {
    PropertyLogError("Property","xml tree is null");
  }
  else {
    iVar2 = FUN_00010f14(param_1[1],param_2,0);
    if (iVar2 == 0) {
      pcVar1 = "can not find node:%s\n";
    }
    else {
      pcVar1 = (char *)mxmlElementGetAttr(iVar2,"value");
      if (pcVar1 != (char *)0x0) {
        sVar3 = strlen(pcVar1);
        if (sVar3 + 1 < param_4) {
          for (sVar4 = 0; sVar3 != sVar4; sVar4 = sVar4 + 1) {
            *(char *)(param_3 + sVar4) = pcVar1[sVar4];
          }
          uVar5 = 0;
          *(undefined1 *)(param_3 + sVar3) = 0;
          goto LAB_0001172c;
        }
        goto LAB_000116f2;
      }
      pcVar1 = "can not find attribute:%s";
    }
    PropertyLogWarn("Property",pcVar1,param_2);
  }
LAB_000116f2:
  uVar5 = 0xffffffff;
LAB_0001172c:
  pthread_mutex_unlock((pthread_mutex_t *)*param_1);
  return uVar5;
}
