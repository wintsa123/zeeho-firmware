// 功能：实现 getClusterLength：检查条件或比较数据并返回判断结果；调用 QTextEngine::getClusterLength，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getClusterLength
// 地址：0x41b18ade
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::getClusterLength(unsigned short*, QCharAttributes const*, int, int, int, int*) */

void __thiscall
QTextEngine::getClusterLength
          (QTextEngine *this,ushort *param_1,QCharAttributes *param_2,int param_3,int param_4,
          int param_5,int *param_6)

{
  int iVar1;

  iVar1 = 0;
  do {
    if (param_4 <= param_3) {
      return;
    }
    if (((uint)param_1[param_3] == param_5) && ((int)((uint)(byte)param_2[param_3] << 0x1f) < 0)) {
      iVar1 = iVar1 + 1;
      if (*param_6 < 0) {
        *param_6 = param_3;
      }
    }
    else if (iVar1 != 0) {
      return;
    }
    param_3 = param_3 + 1;
  } while( true );
}
