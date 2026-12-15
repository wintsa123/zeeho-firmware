// 功能：实现 dump_fifo_87xx：输出日志或调试信息；使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000bba94，根据条件分支处理，包含循环遍历。
// 名称：dump_fifo_87xx
// 地址：0xbb93c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int dump_fifo_87xx(int param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined1 local_29 [5];

  iVar8 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","dump_fifo_87xx");
  if (param_2 == 0) {
    if (*(uint *)(param_1 + 0xa4) < param_3 + param_4) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]size overflow!!\n");
      return 0x2b;
    }
  }
  else if ((param_2 == 1) && (*(uint *)(param_1 + 0xa8) < param_3 + param_4)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]size overflow!!\n");
    return 0x2b;
  }
  if ((param_4 & 3) != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not 4byte alignment!!\n");
    return 0x2b;
  }
  if (param_5 == 0) {
    return 0x2c;
  }
  uVar1 = (**(code **)(iVar8 + 200))(param_1,0x60a);
  local_29[0] = 0;
  iVar2 = (**(code **)(iVar8 + 0x1b0))(param_1,0x6a,local_29);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_2 == 2) {
    param_3 = param_3 + (uint)*(ushort *)(param_1 + 0x1d6) * 0x80;
    uVar5 = param_3 >> 0xc;
    param_3 = param_3 & 0xfff;
  }
  else {
    uVar5 = param_3 >> 0xc;
    param_3 = param_3 & 0xfff;
    if ((param_2 & 0xfffffffd) != 0) {
      if (param_2 == 1) {
        uVar5 = uVar5 + 0x700;
      }
      else if (param_2 == 3) {
        uVar5 = uVar5 + 0x660;
      }
      else if (param_2 == 4) {
        uVar5 = uVar5 + 0x650;
      }
      else {
        if (param_2 != 5) {
          (**(code **)(iVar8 + 0xcc))(param_1,0x60a,uVar1);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]read buf!!\n");
          return 1;
        }
        uVar5 = uVar5 + 0x680;
      }
      goto LAB_000bba94;
    }
  }
  uVar5 = uVar5 + 0x780;
LAB_000bba94:
  iVar2 = *(int *)(param_1 + 0x104);
  uVar3 = (**(code **)(iVar2 + 0xd0))(param_1,0x140);
  uVar6 = 0;
  do {
    (**(code **)(iVar2 + 0xd4))(param_1,0x140,uVar3 & 0xf000 | uVar5 & 0xffff);
    param_3 = param_3 + 0x8000;
    if (param_3 < 0x9000) {
      puVar7 = (undefined4 *)((uVar6 - 4) + param_5);
      do {
        uVar4 = (**(code **)(iVar2 + 0xd8))(param_1,param_3);
        puVar7 = puVar7 + 1;
        *puVar7 = uVar4;
        uVar6 = uVar6 + 4;
        if (param_4 == uVar6) {
          (**(code **)(iVar2 + 0xd4))(param_1,0x140,uVar3 & 0xf000);
          (**(code **)(iVar8 + 0xcc))(param_1,0x60a,uVar1);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","dump_fifo_87xx");
          return 0;
        }
        param_3 = param_3 + 4;
      } while (param_3 < 0x9000);
    }
    uVar5 = uVar5 + 1;
    param_3 = 0;
  } while( true );
}
