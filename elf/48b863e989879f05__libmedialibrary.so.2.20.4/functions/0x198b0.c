// 功能：实现 valueToString：中止执行流程或报告断言失败；调用 media_library::valueToString、__assert_fail、FUN_0001961c、sprintf，使用字符串 "mediaItem"，并访问全局量 LAB_000198c8，按多分支选择处理路径。
// 名称：valueToString
// 地址：0x198b0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::valueToString(char*, void*, int, unsigned int) */

undefined4 media_library::valueToString(char *param_1,void *param_2,int param_3,uint param_4)

{
  char *__assertion;
  undefined4 uVar1;
  uint __line;
  code *pcVar2;
  longlong param2;

  if (param_2 == (void *)0x0) {
    __line = 0x68;
    __assertion = "mediaItem";
LAB_000198c8:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                  "int media_library::valueToString(char*, void*, int, unsigned int)");
  }
  if (0x1b < param_4) {
    __line = 0x6b;
    __assertion = "itemIdIndex <= MAX_ITEM_ID";
    goto LAB_000198c8;
  }
  switch(param_4) {
  case 1:
    pcVar2 = *(code **)(*(int *)param_2 + 0x10);
    goto LAB_0001993e;
  case 2:
    uVar1 = (**(code **)(*(int *)param_2 + 0x14))();
    break;
  case 3:
    uVar1 = (**(code **)(*(int *)param_2 + 0x18))();
    break;
  case 4:
    uVar1 = (**(code **)(*(int *)param_2 + 0x1c))();
    break;
  case 5:
    param2 = (**(code **)(*(int *)param_2 + 0x20))();
    goto LAB_0001992e;
  case 6:
    pcVar2 = *(code **)(*(int *)param_2 + 0x24);
    goto LAB_0001993e;
  case 7:
    uVar1 = (**(code **)(*(int *)param_2 + 0x28))();
    break;
  case 8:
    uVar1 = (**(code **)(*(int *)param_2 + 0x2c))();
    break;
  case 9:
    uVar1 = (**(code **)(*(int *)param_2 + 0x30))();
    break;
  case 10:
    uVar1 = (**(code **)(*(int *)param_2 + 0x34))();
    break;
  case 0xb:
    param2 = (**(code **)(*(int *)param_2 + 0x38))();
    goto LAB_0001992e;
  case 0xc:
    pcVar2 = *(code **)(*(int *)param_2 + 0x3c);
    goto LAB_0001993e;
  case 0xd:
    param2 = (**(code **)(*(int *)param_2 + 0x40))();
    goto LAB_0001992e;
  case 0xe:
    pcVar2 = *(code **)(*(int *)param_2 + 0x44);
    goto LAB_0001993e;
  case 0xf:
    param2 = (**(code **)(*(int *)param_2 + 0x48))();
    goto LAB_0001992e;
  case 0x10:
    pcVar2 = *(code **)(*(int *)param_2 + 0x4c);
    goto LAB_0001993e;
  case 0x11:
    param2 = (**(code **)(*(int *)param_2 + 0x50))();
    goto LAB_0001992e;
  case 0x12:
    pcVar2 = *(code **)(*(int *)param_2 + 0x54);
LAB_0001993e:
    uVar1 = (*pcVar2)();
    FUN_0001961c(param_1,uVar1,param_3);
    return 0xffffffff;
  case 0x13:
    uVar1 = (**(code **)(*(int *)param_2 + 0x58))();
    break;
  case 0x14:
    uVar1 = 0;
    break;
  case 0x15:
    uVar1 = (**(code **)(*(int *)param_2 + 0x5c))();
    break;
  case 0x16:
    uVar1 = (**(code **)(*(int *)param_2 + 0x60))();
    break;
  case 0x17:
    uVar1 = (**(code **)(*(int *)param_2 + 100))();
    break;
  case 0x18:
    uVar1 = (**(code **)(*(int *)param_2 + 0x68))();
    break;
  case 0x19:
    uVar1 = (**(code **)(*(int *)param_2 + 0x6c))();
    break;
  case 0x1a:
    uVar1 = (**(code **)(*(int *)param_2 + 0x70))();
    break;
  case 0x1b:
    uVar1 = (**(code **)(*(int *)param_2 + 0x74))();
    break;
  default:
    param2 = (**(code **)(*(int *)param_2 + 0xc))(param_2);
LAB_0001992e:
    sprintf(param_1," %lld ",param2);
    return 0xffffffff;
  }
  sprintf(param_1," %d ",uVar1);
  return 0xffffffff;
}
