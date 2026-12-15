// 功能：实现 deflateInit2_：初始化、分配或创建对象并建立所需关联；调用 deflateReset、deflateEnd，使用字符串 "insufficient memory"，根据条件分支处理，读写参数对象字段。
// 名称：deflateInit2_
// 地址：0x13954
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4
deflateInit2_(int param_1,uint param_2,int param_3,uint param_4,int param_5,uint param_6,
             char *param_7,int param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  int iVar6;

  if (((param_7 == (char *)0x0) || (*param_7 != '1')) || (param_8 != 0x38)) {
    uVar1 = 0xfffffffa;
  }
  else {
    if (param_1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      if (*(int *)(param_1 + 0x20) == 0) {
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x20) = 0x1710d;
      }
      if (*(int *)(param_1 + 0x24) == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0x17115;
      }
      if (param_2 == 0xffffffff) {
        param_2 = 6;
      }
      if ((int)param_4 < 0) {
        param_4 = -param_4;
        iVar6 = 0;
      }
      else if ((int)param_4 < 0x10) {
        iVar6 = 1;
      }
      else {
        param_4 = param_4 - 0x10;
        iVar6 = 2;
      }
      if (((param_5 - 1U < 9) && (param_3 == 8)) &&
         ((param_4 - 8 < 8 && ((param_2 < 10 && (param_6 < 5)))))) {
        if (param_4 == 8) {
          param_4 = 9;
        }
        piVar2 = (int *)(**(code **)(param_1 + 0x20))
                                  (*(undefined4 *)(param_1 + 0x28),1,0x16c4,param_6,param_1,param_6,
                                   8);
        if (piVar2 != (int *)0x0) {
          *(int **)(param_1 + 0x1c) = piVar2;
          piVar2[6] = iVar6;
          iVar6 = 1 << (param_4 & 0xff);
          piVar2[0x14] = param_5 + 7U;
          iVar3 = 1 << (param_5 + 7U & 0xff);
          piVar2[0xd] = iVar6 + -1;
          piVar2[0x13] = iVar3;
          piVar2[0x15] = iVar3 + -1;
          piVar2[0xb] = iVar6;
          *piVar2 = param_1;
          piVar2[7] = 0;
          piVar2[0xc] = param_4;
          piVar2[0x16] = (param_5 + 9U) / 3;
          iVar6 = (**(code **)(param_1 + 0x20))(*(undefined4 *)(param_1 + 0x28),iVar6,2);
          pcVar4 = *(code **)(param_1 + 0x20);
          piVar2[0xe] = iVar6;
          iVar6 = (*pcVar4)(*(undefined4 *)(param_1 + 0x28),piVar2[0xb],2);
          pcVar4 = *(code **)(param_1 + 0x20);
          piVar2[0x10] = iVar6;
          iVar6 = (*pcVar4)(*(undefined4 *)(param_1 + 0x28),piVar2[0x13],2);
          iVar3 = 1 << (param_5 + 6U & 0xff);
          piVar2[0x11] = iVar6;
          piVar2[0x5b0] = 0;
          uVar1 = *(undefined4 *)(param_1 + 0x28);
          pcVar4 = *(code **)(param_1 + 0x20);
          piVar2[0x5a7] = iVar3;
          iVar6 = (*pcVar4)(uVar1,iVar3,4);
          uVar5 = piVar2[0x5a7];
          piVar2[3] = uVar5 << 2;
          piVar2[2] = iVar6;
          if ((((piVar2[0xe] != 0) && (piVar2[0x10] != 0)) && (piVar2[0x11] != 0)) && (iVar6 != 0))
          {
            piVar2[0x5a9] = (uVar5 & 0xfffffffe) + iVar6;
            piVar2[0x5a6] = iVar6 + uVar5 * 3;
            piVar2[0x21] = param_2;
            piVar2[0x22] = param_6;
            *(undefined1 *)(piVar2 + 9) = 8;
            uVar1 = deflateReset(param_1);
            return uVar1;
          }
          piVar2[1] = 0x29a;
          *(char **)(param_1 + 0x18) = "insufficient memory";
          deflateEnd(param_1);
        }
        return 0xfffffffc;
      }
    }
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}
