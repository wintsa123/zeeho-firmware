// 功能：解析 JSON 对象：限制嵌套深度最多 1000，逐个解析字符串键，将值字段移到键字段并查找冒号，接着解析值并串联节点，失败释放
// 名称：FUN_005754ec
// 地址：0x5754ec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005754ec(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *local_10;
  int local_c;

  local_c = 0;
  local_10 = (int *)0x0;
  if (999 < (uint)param_2[3]) {
    return 0;
  }
  param_2[3] = param_2[3] + 1;
  if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
     (*(char *)(param_2[2] + *param_2) == '{')) {
    param_2[2] = param_2[2] + 1;
    FUN_005749b4(param_2);
    if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
       (*(char *)(param_2[2] + *param_2) == '}')) {
LAB_0057568e:
      param_2[3] = param_2[3] + -1;
      if (local_c != 0) {
        *(int **)(local_c + 4) = local_10;
      }
      *(undefined4 *)(param_1 + 0xc) = 0x40;
      *(int *)(param_1 + 8) = local_c;
      param_2[2] = param_2[2] + 1;
      return 1;
    }
    if ((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) {
      param_2[2] = param_2[2] + -1;
    }
    else {
      param_2[2] = param_2[2] + -1;
      do {
        piVar1 = (int *)FUN_00573a50(param_2 + 4);
        if (piVar1 == (int *)0x0) goto LAB_005756d4;
        if (local_c == 0) {
          local_c = (int)piVar1;
        }
        else {
          *local_10 = (int)piVar1;
          piVar1[1] = (int)local_10;
        }
        param_2[2] = param_2[2] + 1;
        FUN_005749b4(param_2);
        iVar2 = FUN_005744a2(piVar1,param_2);
        if (iVar2 == 0) goto LAB_005756d4;
        FUN_005749b4(param_2);
        piVar1[8] = piVar1[4];
        piVar1[4] = 0;
        if (((param_2 == (int *)0x0) || ((uint)param_2[1] <= (uint)param_2[2])) ||
           (*(char *)(param_2[2] + *param_2) != ':')) goto LAB_005756d4;
        param_2[2] = param_2[2] + 1;
        FUN_005749b4(param_2);
        iVar2 = FUN_00574eac(piVar1,param_2);
        if (iVar2 == 0) goto LAB_005756d4;
        FUN_005749b4(param_2);
        local_10 = piVar1;
      } while (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
              (*(char *)(param_2[2] + *param_2) == ','));
      if (((param_2 != (int *)0x0) && ((uint)param_2[2] < (uint)param_2[1])) &&
         (*(char *)(param_2[2] + *param_2) == '}')) goto LAB_0057568e;
    }
  }
LAB_005756d4:
  if (local_c != 0) {
    cJSON_Delete(local_c);
  }
  return 0;
}
