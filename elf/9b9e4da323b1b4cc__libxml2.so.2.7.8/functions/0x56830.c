// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs、__xmlRaiseError、FUN_000567e8，使用字符串 "DOCUMENT == NULL ! "，并访问全局量 LAB_0005683e，按多分支选择处理路径。
// 名称：FUN_00056830
// 地址：0x56830
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00056830(undefined4 *param_1,int param_2)

{
  char *pcVar1;
  FILE *__stream;
  undefined4 uVar2;

  if (param_2 == 0) {
    if (param_1[0x1f] != 0) {
      return;
    }
    __stream = (FILE *)*param_1;
    pcVar1 = "DOCUMENT == NULL !\n";
    goto LAB_0005683e;
  }
  uVar2 = *(undefined4 *)(param_2 + 4);
  param_1[0x1d] = param_2;
  switch(uVar2) {
  case 1:
    uVar2 = 5000;
    pcVar1 = "Misplaced ELEMENT node\n";
    break;
  case 2:
    uVar2 = 0x1389;
    pcVar1 = "Misplaced ATTRIBUTE node\n";
    break;
  case 3:
    uVar2 = 0x138a;
    pcVar1 = "Misplaced TEXT node\n";
    break;
  case 4:
    uVar2 = 0x138b;
    pcVar1 = "Misplaced CDATA node\n";
    break;
  case 5:
    uVar2 = 0x138c;
    pcVar1 = "Misplaced ENTITYREF node\n";
    break;
  case 6:
    uVar2 = 0x138d;
    pcVar1 = "Misplaced ENTITY node\n";
    break;
  case 7:
    uVar2 = 0x138e;
    pcVar1 = "Misplaced PI node\n";
    break;
  case 8:
    uVar2 = 0x138f;
    pcVar1 = "Misplaced COMMENT node\n";
    break;
  case 9:
    if (param_1[0x1f] != 0) {
      return;
    }
    __stream = (FILE *)*param_1;
    pcVar1 = "DOCUMENT\n";
    goto LAB_0005683e;
  case 10:
    uVar2 = 0x1390;
    pcVar1 = "Misplaced DOCTYPE node\n";
    break;
  case 0xb:
    uVar2 = 0x1391;
    pcVar1 = "Misplaced FRAGMENT node\n";
    break;
  case 0xc:
    uVar2 = 0x1392;
    pcVar1 = "Misplaced NOTATION node\n";
    break;
  case 0xd:
    if (param_1[0x1f] != 0) {
      return;
    }
    __stream = (FILE *)*param_1;
    pcVar1 = "HTML DOCUMENT\n";
LAB_0005683e:
    fputs(pcVar1,__stream);
    return;
  default:
    param_1[0x20] = param_1[0x20] + 1;
    __xmlRaiseError(0,0,0,0,param_1[0x1d],0x18,0x1393,2,0,0,0,0,0,0,0,"Unknown node type %d\n",uVar2
                   );
    return;
  }
  FUN_000567e8(param_1,uVar2,pcVar1);
  return;
}
